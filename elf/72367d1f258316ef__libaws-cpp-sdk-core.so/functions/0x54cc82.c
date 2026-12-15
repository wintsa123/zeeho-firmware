// 功能：向端点求值作用域添加/深拷贝变量：遍历哈希表复制参数值，失败回滚并记录错误；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054cc82
// 地址：0x54cc82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054cc82(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_44 [8];
  int local_3c;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  aws_hash_iter_begin(auStack_44,param_2 + 0x10);
  while( true ) {
    cVar1 = aws_hash_iter_done(auStack_44);
    if (cVar1 == '\x01') {
      return 0;
    }
    local_18 = local_3c;
    local_14 = aws_endpoints_scope_value_new
                         (param_1,*(undefined4 *)(local_3c + 4),*(undefined4 *)(local_3c + 8));
    iVar2 = aws_endpoints_deep_copy_parameter_value(param_1,local_18 + 0x10,local_14 + 0x10);
    if (iVar2 != 0) break;
    iVar2 = aws_hash_table_put(param_3,local_14 + 4,local_14,0);
    if (iVar2 != 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar3)) {
        (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to add deep copy to scope.");
      }
      goto LAB_0054cd7c;
    }
    aws_hash_iter_next(auStack_44);
  }
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar3)
     ) {
    (**(code **)*local_20)(local_20,2,0x3c03,"Failed to deep copy value.");
  }
LAB_0054cd7c:
  aws_endpoints_scope_value_destroy(local_14);
  uVar4 = FUN_0054c208(0x3c05);
  return uVar4;
}
