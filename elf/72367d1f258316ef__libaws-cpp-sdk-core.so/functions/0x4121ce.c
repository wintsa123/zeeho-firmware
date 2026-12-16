// 功能：创建缓存凭证提供者：校验 options->source，分配提供者与缓存状态、初始化互斥锁和等待队列，保存源提供者、TTL 转换、时钟函数与回调设置。
// 名称：aws_credentials_provider_new_cached
// 地址：0x4121ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_cached(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *local_18;
  void *local_14;

  if (param_2[2] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->source != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_cached.c"
                     ,0xf6);
  }
  local_14 = (void *)0x0;
  local_18 = (undefined4 *)0x0;
  aws_mem_acquire_many(param_1,2,&local_14,0x18,&local_18,0x50);
  if (local_14 == (void *)0x0) {
    local_14 = (void *)0x0;
  }
  else {
    memset(local_14,0,0x18);
    memset(local_18,0,0x50);
    aws_credentials_provider_init_base(local_14,param_1,&DAT_00672604,local_18);
    iVar2 = aws_mutex_init(local_18 + 2);
    if (iVar2 == 0) {
      FUN_004114b4(local_18 + 0x10);
      *local_18 = param_2[2];
      aws_credentials_provider_acquire(*local_18);
      puVar1 = local_18;
      if (param_2[5] == 0 && param_2[4] == 0) {
        *(undefined8 *)(local_18 + 10) = 0;
      }
      else {
        uVar4 = FUN_00411c38(param_2[4],param_2[5],1000,1000000000,0);
        *(undefined8 *)(puVar1 + 10) = uVar4;
      }
      if (param_2[6] == 0) {
        local_18[0xe] = aws_high_res_clock_get_ticks;
      }
      else {
        local_18[0xe] = param_2[6];
      }
      if (param_2[7] == 0) {
        local_18[0xf] = aws_sys_clock_get_ticks;
      }
      else {
        local_18[0xf] = param_2[7];
      }
      uVar3 = param_2[1];
      *(undefined4 *)((int)local_14 + 8) = *param_2;
      *(undefined4 *)((int)local_14 + 0xc) = uVar3;
    }
    else {
      aws_credentials_provider_destroy(local_14);
      local_14 = (void *)0x0;
    }
  }
  return local_14;
}
