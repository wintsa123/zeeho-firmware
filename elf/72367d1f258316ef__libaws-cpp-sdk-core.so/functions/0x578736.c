// 功能：清理文件日志写入器：若结构标记拥有 FILE 则 fclose，随后释放写入器内部结构
// 名称：FUN_00578736
// 地址：0x578736
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00578736(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 8);
  if (*(char *)(puVar1 + 1) != '\0') {
    fclose((FILE *)*puVar1);
  }
  aws_mem_release(*(undefined4 *)(param_1 + 4),puVar1);
  return;
}
