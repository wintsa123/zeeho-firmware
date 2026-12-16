// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00059880
// 地址：0x59880
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00059880(void *param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 != 0) {
    memcpy(param_1,param_2,0x400);
    return;
  }
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_000c47ec(*(undefined1 *)((int)param_2 + iVar2));
    if (iVar1 == 0) {
      iVar1 = iVar3 * 0x44;
      iVar3 = iVar3 + 1;
      memcpy((void *)(iVar1 + (int)param_1),(void *)((int)param_2 + iVar2),0x44);
    }
    iVar2 = iVar2 + 0x44;
  } while (iVar2 != 0x3fc);
  *(int *)((int)param_1 + 0x3fc) = iVar3;
  return;
}
