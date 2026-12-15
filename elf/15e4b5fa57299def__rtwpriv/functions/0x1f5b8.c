// 功能：实现 thunk_FUN_0000a514：处理相关业务逻辑；调用 FUN_00009138、FUN_0000a4cc、FUN_00009868、FUN_0000d56a，使用字符串 "Unknown error %d"，根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_0000a514
// 地址：0x1f5b8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_0000a514(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = (undefined4 *)FUN_00009138();
  uVar5 = *puVar1;
  iVar2 = FUN_0000a4cc(param_1);
  if (iVar2 == 0) {
    uVar3 = FUN_00009868(param_2,param_3,"Unknown error %d",param_1);
  }
  else {
    uVar3 = FUN_0000d56a(param_2,iVar2,param_3);
  }
  if (uVar3 < param_3) {
    uVar4 = 0;
  }
  else {
    uVar5 = 0x22;
    uVar4 = 0xffffffff;
  }
  *puVar1 = uVar5;
  return uVar4;
}
