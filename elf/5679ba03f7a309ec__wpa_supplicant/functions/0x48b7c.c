// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00020a34，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048b7c
// 地址：0x48b7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048b7c(int param_1)

{
  undefined1 *puVar1;
  char *param0;
  uint uVar2;
  char local_160 [320];
  undefined1 auStack_20 [4];

  param0 = local_160;
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xcb0); uVar2 = uVar2 + 1) {
    puVar1 = (undefined1 *)
             snprintf(param0,(size_t)(auStack_20 + -(int)param0)," %d",
                      *(int *)(*(int *)(param_1 + 0xcac) + uVar2 * 4));
    if (((int)puVar1 < 0) || (auStack_20 + -(int)param0 <= puVar1)) break;
    param0 = param0 + (int)puVar1;
  }
  *param0 = '\0';
  FUN_00020a34(param_1,2,"P2P: Common group frequencies:%s",local_160);
  return;
}
