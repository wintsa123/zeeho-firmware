// 功能：清空哈希表所有条目：校验表有效，若存在键/值销毁回调则遍历所有槽逐一销毁已占用的键值，随后 memset 清空槽区、条目计数置0并再次校验。
// 名称：aws_hash_table_clear
// 地址：0x567844
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hash_table_clear(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_c;

  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x39a);
  }
  iVar2 = *param_1;
  if ((*(int *)(iVar2 + 8) != 0) || (*(int *)(iVar2 + 0xc) != 0)) {
    for (local_c = 0; local_c < *(uint *)(iVar2 + 0x14); local_c = local_c + 1) {
      puVar3 = (undefined4 *)((local_c + 3) * 0x10 + iVar2);
      if (puVar3[3] != 0 || puVar3[2] != 0) {
        if (*(int *)(iVar2 + 8) != 0) {
          (**(code **)(iVar2 + 8))(*puVar3);
        }
        if (*(int *)(iVar2 + 0xc) != 0) {
          (**(code **)(iVar2 + 0xc))(puVar3[1]);
        }
      }
    }
  }
  memset((void *)(iVar2 + 0x30),0,*(int *)(iVar2 + 0x14) << 4);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3b1);
  }
  return;
}
