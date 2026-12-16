// 功能：QR 字符串自动分段入口：校验非空后将字符串按编码模式切分并追加到 QRinput。
// 名称：Split_splitStringToQRinput
// 地址：0x41eaa526
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
Split_splitStringToQRinput(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char *__ptr;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  else {
    if (param_4 != 0) {
      uVar2 = FUN_41eaa414();
      return uVar2;
    }
    __ptr = strdup(param_1);
    if (__ptr != (char *)0x0) {
      pcVar4 = __ptr;
      while (*pcVar4 != '\0') {
        iVar3 = FUN_41eaa1f0(pcVar4,param_3);
        if (iVar3 == 3) {
          pcVar4 = pcVar4 + 2;
        }
        else {
          pcVar4 = pcVar4 + 1;
        }
      }
      uVar2 = FUN_41eaa414(__ptr,param_2,param_3,0,param_4);
      free(__ptr);
      return uVar2;
    }
  }
  return 0xffffffff;
}
