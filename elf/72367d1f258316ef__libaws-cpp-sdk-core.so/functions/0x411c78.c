// 功能：清空待处理凭证查询链表：逐个取出节点、调用其回调（含结果/错误参数）、清理查询并释放内存。
// 名称：FUN_00411c78
// 地址：0x411c78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00411c78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  while( true ) {
    cVar1 = FUN_004113bc(param_1);
    if (cVar1 == '\x01') break;
    iVar2 = FUN_004118ec(param_1);
    (**(code **)(iVar2 + 0xc))(param_3,param_4,*(undefined4 *)(iVar2 + 0x10));
    aws_credentials_query_clean_up(iVar2);
    aws_mem_release(param_2,iVar2);
  }
  return;
}
