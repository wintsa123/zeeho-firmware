// 功能：实现 mnt_reset_context：清理、释放相关资源或注销对象；调用 getpid、fprintf、mnt_context_get_status、FUN_000264f4、mnt_unref_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_reset_context
// 地址：0x27524
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_reset_context(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  undefined4 uVar2;
  uint uVar3;

  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    uVar2 = mnt_context_get_status(param_1);
    FUN_000264f4(param_1,"<---- reset [status=%d] ---->",uVar2);
  }
  uVar3 = *(uint *)(param_1 + 0x74);
  mnt_unref_fs(*(undefined4 *)(param_1 + 0x10));
  mnt_unref_table(*(undefined4 *)(param_1 + 0x1c));
  mnt_unref_table(*(undefined4 *)(param_1 + 0x20));
  free(*(void **)(param_1 + 0x78));
  free(*(void **)(param_1 + 0x84));
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  while (param_1 + 0x4c != iVar1) {
    FUN_0002c09c(iVar1 + -4);
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  mnt_context_reset_status(param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00026ca8(param_1,0);
  }
  *(uint *)(param_1 + 0x74) =
       uVar3 & 0xfe | *(uint *)(param_1 + 0x74) | uVar3 & 0x1000 | uVar3 & 0x100 | uVar3 & 0x200 |
       uVar3 & 0x800 | uVar3 & 0x4000 | uVar3 & 0x2000 | uVar3 & 0x10000000;
  FUN_00026a38(param_1);
  return 0;
}
