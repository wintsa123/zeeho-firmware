// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_maprintf、FUN_00019d10，操作全局量 DAT_00075874、DAT_000619d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00051874
// 地址：0x51874
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00051874(void)

{
  int iVar1;
  int in_stack_00000004;
  undefined4 in_stack_00000008;

  (*DAT_00075874)(*(undefined4 *)(in_stack_00000004 + 0x10));
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000004 + 0xc) = 0;
  iVar1 = curl_maprintf(&DAT_000619d0,0,0,0,0,6,0x82,8,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
                        &DAT_00061b48,&DAT_00061b48);
  if (iVar1 == 0) {
    return 0x1b;
  }
  FUN_00019d10(in_stack_00000008,iVar1,0x20,curl_free);
  return 0;
}
