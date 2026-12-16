// 功能：执行端点赋值语句：求值 rhs，把结果写入作用域变量并覆盖同名键；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054d514
// 地址：0x54d514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054d514(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  local_14 = 0;
  iVar2 = FUN_0054d30c(param_1,param_2,param_3,&local_48);
  if (iVar2 == 0) {
    cVar1 = FUN_0054cbec(&local_48);
    *param_4 = cVar1;
    if ((*param_4 == '\0') || (*(int *)(param_2 + 0x20) == 0)) {
      aws_endpoints_value_clean_up(&local_48);
      return 0;
    }
    local_14 = aws_endpoints_scope_value_new
                         (param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
    *(undefined4 *)(local_14 + 0x10) = local_48;
    *(undefined4 *)(local_14 + 0x14) = uStack_44;
    *(undefined4 *)(local_14 + 0x18) = uStack_40;
    *(undefined4 *)(local_14 + 0x1c) = uStack_3c;
    *(undefined4 *)(local_14 + 0x20) = local_38;
    *(undefined4 *)(local_14 + 0x24) = uStack_34;
    *(undefined4 *)(local_14 + 0x28) = uStack_30;
    *(undefined4 *)(local_14 + 0x2c) = uStack_2c;
    iVar2 = FUN_0054c604(param_3 + 4,local_14 + 4);
    if (iVar2 == 0) {
      local_4c = 1;
      iVar2 = aws_hash_table_put(param_3,local_14 + 4,local_14,&local_4c);
      if (iVar2 == 0) {
        if (local_4c != 0) {
          return 0;
        }
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar3)) {
          (**(code **)*local_18)(local_18,2,0x3c03,"Assigned variable shadows existing one.");
        }
      }
      else {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar3)) {
          (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to set assigned variable.");
        }
      }
    }
    else {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar3)) {
        (**(code **)*local_20)(local_20,2,0x3c03,"Failed to update key at given scope.");
      }
    }
  }
  else {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar3)) {
      (**(code **)*local_24)(local_24,2,0x3c03,"Failed to resolve expr.");
    }
  }
  aws_endpoints_scope_value_destroy(local_14);
  if (local_14 == 0) {
    aws_endpoints_value_clean_up(&local_48);
  }
  *param_4 = '\0';
  uVar4 = FUN_0054c208(0x3c06);
  return uVar4;
}
