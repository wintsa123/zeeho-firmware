// 功能：从哈希表状态中删除指定槽位：校验状态与条目计数，调用键值销毁回调回收条目内容，按开放寻址的删除规则处理后续冲突槽（可能搬移条目回填），清空最终槽并返回被删除/清空槽的下标。
// 名称：FUN_00566d22
// 地址：0x566d22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00566d22(int param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint local_14;

  cVar1 = hash_table_state_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_table_state_is_valid(state)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x266);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->entry_count > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x267);
  }
  if ((param_2 < param_1 + 0x30U) ||
     ((uint)((*(int *)(param_1 + 0x14) + 3) * 0x10 + param_1) <= param_2)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("entry >= &state->slots[0] && entry < &state->slots[state->size]",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x268);
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  local_14 = FUN_00566268(param_1,param_2);
  while ((uVar5 = *(uint *)(param_1 + 0x20) & local_14 + 1, iVar6 = uVar5 * 0x10 + param_1,
         *(int *)(iVar6 + 0x3c) != 0 || *(int *)(iVar6 + 0x38) != 0 &&
         ((*(uint *)(uVar5 * 0x10 + param_1 + 0x38) & *(uint *)(param_1 + 0x20)) != uVar5))) {
    puVar2 = (undefined4 *)(param_1 + (local_14 + 3) * 0x10);
    puVar7 = (undefined4 *)((uVar5 + 3) * 0x10 + param_1);
    uVar3 = puVar7[1];
    uVar4 = puVar7[2];
    uVar8 = puVar7[3];
    *puVar2 = *puVar7;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar8;
    local_14 = uVar5;
  }
  memset((void *)((local_14 + 3) * 0x10 + param_1),0,0x10);
  cVar1 = hash_table_state_is_valid(param_1);
  if ((cVar1 != '\x01') || (*(uint *)(param_1 + 0x14) < local_14)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("hash_table_state_is_valid(state) && index <= state->size",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x28a);
  }
  return local_14;
}
