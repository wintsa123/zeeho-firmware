// 功能：创建静态凭证提供者：分配 provider 与上下文，克隆配置文件路径/凭证文件路径/配置名等字符串，acquire 传入的 profile collection 并保存，返回 provider。
// 名称：FUN_00417c38
// 地址：0x417c38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00417c38(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5
                   )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *local_18;
  void *local_14 [2];

  local_14[0] = (void *)0x0;
  local_18 = (undefined4 *)0x0;
  aws_mem_acquire_many(param_1,2,local_14,0x18,&local_18,0x10);
  if (local_14[0] == (void *)0x0) {
    local_14[0] = (void *)0x0;
  }
  else {
    memset(local_14[0],0,0x18);
    memset(local_18,0,0x10);
    aws_credentials_provider_init_base(local_14[0],param_1,&DAT_00672714,local_18);
    puVar1 = local_18;
    if (param_2 != 0) {
      uVar3 = aws_string_clone_or_reuse(param_1,param_2);
      puVar1[1] = uVar3;
    }
    puVar1 = local_18;
    if (param_3 != 0) {
      uVar3 = aws_string_clone_or_reuse(param_1,param_3);
      *puVar1 = uVar3;
    }
    puVar1 = local_18;
    uVar3 = aws_string_clone_or_reuse(param_1,param_4);
    puVar2 = local_18;
    puVar1[2] = uVar3;
    uVar3 = aws_profile_collection_acquire(param_5);
    puVar2[3] = uVar3;
  }
  return local_14[0];
}
