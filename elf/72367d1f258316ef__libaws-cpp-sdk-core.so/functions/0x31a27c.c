// 功能：递归释放 cJSON 节点：删除所有子节点、释放键名和字符串值（尊重引用标志）并归还节点内存
// 名称：cJSON_AS4CPP_Delete
// 地址：0x31a27c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void cJSON_AS4CPP_Delete(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_14;

  local_14 = param_1;
  while (local_14 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_14;
    if (((local_14[3] & 0x100) == 0) && (local_14[2] != 0)) {
      cJSON_AS4CPP_Delete(local_14[2]);
    }
    if (((local_14[3] & 0x100) == 0) && (local_14[4] != 0)) {
      (*DAT_00671564)(local_14[4]);
    }
    if (((local_14[3] & 0x200) == 0) && (local_14[8] != 0)) {
      (*DAT_00671564)(local_14[8]);
    }
    (*DAT_00671564)(local_14);
    local_14 = puVar1;
  }
  return;
}
