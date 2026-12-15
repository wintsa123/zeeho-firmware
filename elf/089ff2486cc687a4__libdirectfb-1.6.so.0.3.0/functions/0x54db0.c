// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 Core_GetIdentity、direct_messages_error、other、creator，使用字符串 "DirectFB/PreAlloc: Cannot lock buffer by othe…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00054db0
// 地址：0x54db0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00054db0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 uVar3;
  undefined4 *in_stack_00000000;
  int in_stack_00000004;

  iVar1 = Core_GetIdentity();
  if (*(int *)(*(int *)(in_r3 + 0xc4) + 0x18) == iVar1) {
    uVar2 = 0;
    uVar3 = in_stack_00000000[1];
    *(undefined4 *)(in_stack_00000004 + 0x14) = *in_stack_00000000;
    *(undefined4 *)(in_stack_00000004 + 0x20) = uVar3;
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("DirectFB/PreAlloc: Cannot lock buffer by other (%lu) than creator (%lu)!\n",iVar1)
      ;
      return 0x192fa3af;
    }
    uVar2 = 0x192fa3af;
  }
  return uVar2;
}
