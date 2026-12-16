// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f2d6、FUN_00020326，使用字符串 "tb_cipher.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006f286
// 地址：0x6f286
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f286(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  code *local_14;

  local_14 = (code *)FUN_0006f2d6(param_1);
  if ((local_14 == (code *)0x0) || (iVar1 = (*local_14)(param_1,&local_18,0,param_2), iVar1 == 0)) {
    FUN_00020326(0x26,0xb9,0x92,"tb_cipher.c",0x7d);
    local_18 = 0;
  }
  return local_18;
}
