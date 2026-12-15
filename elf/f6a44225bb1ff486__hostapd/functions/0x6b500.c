// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005c458、FUN_000335c2、FUN_0006a270、FUN_0005cd44、FUN_0005ef8a，使用字符串 "curve="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b500
// 地址：0x6b500
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0006b500(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0005c458(*(undefined4 *)(*(int *)*param_1 + 0x44),param_1[0x14a],param_3,
                       *(int *)*param_1,param_4);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    __ptr = (void *)FUN_000335c2(param_2," curve=");
    FUN_0006a270(param_1,iVar1);
    iVar2 = FUN_0005cd44(iVar1,param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_0005ef8a(iVar1,__ptr,1), iVar2 == 0)) {
      FUN_0006a448(param_1 + 0x14a,iVar1,iVar1 + 0x3c0);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
    FUN_0005cec4(iVar1);
    free(__ptr);
  }
  return uVar3;
}
