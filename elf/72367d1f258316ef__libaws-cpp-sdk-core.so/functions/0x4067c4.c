// 功能：创建 S3 平台信息加载器：分配对象、加载系统环境、初始化互斥量/引用计数与 32 槽哈希表，并注册各实例类型的平台信息。
// 名称：aws_s3_platform_info_loader_new
// 地址：0x4067c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_s3_platform_info_loader_new(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x60);
  *puVar1 = param_1;
  uVar2 = aws_system_environment_load(param_1);
  puVar1[0x16] = uVar2;
  if (puVar1[0x16] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("loader->current_env && \"Failed to load system environment\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-s3/source/s3_platform_info.c"
                     ,0x136);
  }
  aws_mutex_init(puVar1 + 0xf);
  aws_ref_count_init(puVar1 + 1,puVar1,0x406775);
  iVar3 = aws_hash_table_init(puVar1 + 0xe,param_1,0x20,aws_hash_byte_cursor_ptr_ignore_case,
                              aws_byte_cursor_eq_ignore_case,0,0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_hash_table_init( &loader->lock_data.compute_platform_info_table, allocator, 32, aws_hash_byte_cursor_ptr_ignore_case, (aws_hash_callback_eq_fn *)aws_byte_cursor_eq_ignore_case, NULL, NULL) && \"Hash table init failed!\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-s3/source/s3_platform_info.c"
                     ,0x141);
  }
  s_add_platform_info_to_table(puVar1,&DAT_00672080);
  s_add_platform_info_to_table(puVar1,&DAT_006720d0);
  s_add_platform_info_to_table(puVar1,&DAT_006720a0);
  s_add_platform_info_to_table(puVar1,&DAT_00672130);
  s_add_platform_info_to_table(puVar1,&DAT_00672150);
  s_add_platform_info_to_table(puVar1,s_p5_platform_info);
  s_add_platform_info_to_table(puVar1,&DAT_006721f0);
  s_add_platform_info_to_table(puVar1,&DAT_00672230);
  return puVar1;
}
