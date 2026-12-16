// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074bf4，根据条件分支处理，返回处理结果。
// 名称：FUN_00073df2
// 地址：0x73df2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00073df2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1ac [64];
  undefined1 *local_16c;
  char *local_124;

  iVar1 = FUN_00074bf4(param_1,auStack_1ac);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if ((local_124 != (char *)0x0) && (uVar2 = 0, *local_124 != '\0')) {
      if (local_16c == (undefined1 *)0x0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
        if (CONCAT11(*local_16c,local_16c[1]) != 4) {
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}
