// 功能：把平台信息条目按实例类型加入加载器哈希表；若已存在则同步已有条目的评分/标志字段，并输出调试日志。
// 名称：s_add_platform_info_to_table
// 地址：0x40663e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_add_platform_info_to_table(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int local_20 [2];
  int *local_18;
  int *local_14;

  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("info->instance_type.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-s3/source/s3_platform_info.c"
                     ,0x101);
  }
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x3800), 5 < uVar1)
     ) {
    (**(code **)*local_14)
              (local_14,6,0x3800,"id=%p: adding platform entry for \"%.*s\".",param_1,
               *param_2 & ~((int)*param_2 >> 0x1f),param_2[1]);
  }
  local_20[0] = 0;
  aws_hash_table_find(param_1 + 0x38,param_2,local_20);
  if (local_20[0] == 0) {
    iVar2 = aws_hash_table_put(param_1 + 0x38,param_2,param_2,0);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("!aws_hash_table_put( &loader->lock_data.compute_platform_info_table, &info->instance_type, (void *)info, NULL) && \"hash table put failed!\""
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-s3/source/s3_platform_info.c"
                       ,0x11b);
    }
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x3800), 5 < uVar1)) {
      (**(code **)*local_18)
                (local_18,6,0x3800,"id=%p: existing entry for \"%.*s\" found, syncing the values.",
                 param_1,*param_2 & ~((int)*param_2 >> 0x1f),param_2[1]);
    }
    iVar2 = *(int *)(local_20[0] + 4);
    *(undefined1 *)(param_2 + 6) = *(undefined1 *)(iVar2 + 0x18);
    uVar1 = *(uint *)(iVar2 + 0xc);
    param_2[2] = *(uint *)(iVar2 + 8);
    param_2[3] = uVar1;
  }
  return;
}
