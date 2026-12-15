// 功能：分配并复制字节描述对象：申请 0x18 字节结构加游标长度缓冲，复制 param_4 指向的字节内容，保存类型 param_3、标识 param_2、长度和复制后的数据指针
// 名称：FUN_00434e7a
// 地址：0x434e7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00434e7a(undefined4 param_1,undefined4 param_2,undefined1 param_3,size_t *param_4)

{
  void *local_18;
  undefined1 *local_14;
  size_t local_10;
  void *local_c;

  memset(&local_10,0,8);
  if (param_4 != (size_t *)0x0) {
    local_10 = *param_4;
    local_c = (void *)param_4[1];
  }
  aws_mem_acquire_many(param_1,2,&local_14,0x18,&local_18,local_10);
  if (local_10 != 0) {
    memcpy(local_18,local_c,local_10);
    local_c = local_18;
  }
  *(size_t *)(local_14 + 8) = local_10;
  *(void **)(local_14 + 0xc) = local_c;
  *(undefined4 *)(local_14 + 4) = param_2;
  *local_14 = param_3;
  return local_14;
}
