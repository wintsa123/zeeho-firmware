// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f9e8，根据条件分支处理，返回处理结果。
// 名称：FUN_00012ac0
// 地址：0x12ac0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00012ac0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;
  undefined4 uStack_8;

  local_10 = 0;
  if ((param_1 == -1) ||
     (local_c = param_2, uStack_8 = param_3, iVar1 = FUN_0000f9e8(&local_c,param_1,&local_10),
     iVar1 != 1)) {
    local_c = 0xffffffff;
  }
  else {
    local_c = local_c & 0xff;
  }
  return local_c;
}
