// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002e0ee、FUN_0008a4c4，使用字符串 "bn_blind.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061a68
// 地址：0x61a68
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00061a68(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_c;

  local_c = 1;
  if ((*param_3 == 0) || (param_3[1] == 0)) {
    FUN_00020326(3,100,0x6b,"bn_blind.c",0xe2);
    local_c = 0;
  }
  else {
    if ((param_2 != 0) && (iVar1 = FUN_0002e0ee(param_2,param_3[1]), iVar1 == 0)) {
      local_c = 0;
    }
    iVar1 = FUN_0008a4c4(param_1,param_1,*param_3,param_3[3],param_4);
    if (iVar1 == 0) {
      local_c = 0;
    }
  }
  return local_c;
}
