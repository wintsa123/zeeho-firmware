// 功能：创建 HTTP 请求 signable：分配 signable 与 0x18 私有上下文，保存分配器/vtable 和私有指针，按 HTTP 消息头数量初始化头数组列表（元素大小 0x10）并逐条复制所有请求头，最后 acquire HTTP 消息；失败销毁返回空。
// 名称：aws_signable_new_http_request
// 地址：0x41f6ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_signable_new_http_request(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 *local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;

  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  aws_mem_acquire_many(param_1,2,&local_1c,0xc,&local_20,0x18);
  memset(local_1c,0,0xc);
  memset(local_20,0,0x18);
  *local_1c = param_1;
  local_1c[2] = &PTR_FUN_0041f5a0_1_00672904;
  local_1c[1] = local_20;
  local_18 = aws_http_message_get_header_count(param_2);
  iVar2 = FUN_0041efc8(local_20 + 1,param_1,local_18,0x10);
  if (iVar2 == 0) {
    local_14 = 0;
    while( true ) {
      puVar1 = local_20;
      if (local_18 <= local_14) break;
      aws_http_message_get_header(param_2,&local_34,local_14);
      local_44 = local_34;
      uStack_40 = uStack_30;
      local_3c = local_2c;
      uStack_38 = uStack_28;
      FUN_0041f260(local_20 + 1,&local_44);
      local_14 = local_14 + 1;
    }
    uVar3 = aws_http_message_acquire(param_2);
    *puVar1 = uVar3;
  }
  else {
    aws_signable_destroy(local_1c);
    local_1c = (undefined4 *)0x0;
  }
  return local_1c;
}
