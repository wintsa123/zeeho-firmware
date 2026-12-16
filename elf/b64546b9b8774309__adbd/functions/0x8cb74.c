// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30、FUN_00029df8、FUN_0008da0e、FUN_00020326、FUN_0008c7e0，使用字符串 "bn_gf2m.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0008cb74
// 地址：0x8cb74
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008cb74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_c;

  local_c = 0;
  iVar1 = FUN_0002dd30(param_3);
  iVar1 = iVar1 + 1;
  iVar2 = FUN_00029df8(iVar1 * 4,"bn_gf2m.c",0x16f);
  if (iVar2 != 0) {
    local_c = FUN_0008da0e(param_3,iVar2,iVar1);
    if ((local_c == 0) || (iVar1 < local_c)) {
      FUN_00020326(3,0x83,0x6a,"bn_gf2m.c",0x173);
    }
    else {
      local_c = FUN_0008c7e0(param_1,param_2,iVar2);
    }
  }
  if (iVar2 != 0) {
    FUN_0002a054(iVar2);
  }
  return local_c;
}
