// 功能：插入或更新哈希表键值：调用创建流程获取槽位及是否新建标志，若条目已存在则按回调销毁旧键（键不同时）和旧值，再写入新键值，创建失败返回 -1。
// 名称：aws_hash_table_put
// 地址：0x566c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hash_table_put(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *local_28;
  int local_14;
  int *local_10;
  int local_c;

  local_28 = param_4;
  if (param_4 == (int *)0x0) {
    local_28 = &local_14;
  }
  iVar1 = aws_hash_table_create(param_1,param_2,&local_10,local_28);
  if (iVar1 == 0) {
    local_c = *param_1;
    if (*local_28 == 0) {
      if ((param_2 != *local_10) && (*(int *)(local_c + 8) != 0)) {
        (**(code **)(local_c + 8))(*local_10);
      }
      if (*(int *)(local_c + 0xc) != 0) {
        (**(code **)(local_c + 0xc))(local_10[1]);
      }
    }
    *local_10 = param_2;
    local_10[1] = param_3;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
