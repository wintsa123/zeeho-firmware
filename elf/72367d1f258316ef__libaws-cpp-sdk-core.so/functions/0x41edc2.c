// 功能：创建规范化请求 signable：分配 signable 与 4 字节私有上下文，保存分配器、私有指针和 vtable，复制传入的规范化请求字符串；分配或复制失败时销毁返回空。
// 名称：aws_signable_new_canonical_request
// 地址：0x41edc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_signable_new_canonical_request(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *local_18;
  undefined4 *local_14 [2];

  local_14[0] = (undefined4 *)0x0;
  local_18 = (int *)0x0;
  aws_mem_acquire_many(param_1,2,local_14,0xc,&local_18,4);
  if ((local_14[0] == (undefined4 *)0x0) || (local_18 == (int *)0x0)) {
    local_14[0] = (undefined4 *)0x0;
  }
  else {
    memset(local_14[0],0,0xc);
    memset(local_18,0,4);
    piVar1 = local_18;
    *local_14[0] = param_1;
    local_14[0][2] = &PTR_FUN_0041ecd8_1_006728f4;
    local_14[0][1] = local_18;
    iVar2 = aws_string_new_from_array(param_1,param_3,param_2);
    *piVar1 = iVar2;
    if (*local_18 == 0) {
      aws_signable_destroy(local_14[0]);
      local_14[0] = (undefined4 *)0x0;
    }
  }
  return local_14[0];
}
