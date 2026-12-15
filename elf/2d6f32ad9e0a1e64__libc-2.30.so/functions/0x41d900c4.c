// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、mempcpy、memcpy、FUN_41d9064c、_dl_mcount_wrapper_check，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41d900c4
// 地址：0x41d900c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d900c4(char *param_1,char *param_2,int *param_3,undefined4 param_4)

{
  size_t __n;
  size_t sVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uStack_20;

  uStack_20 = param_4;
  __n = strlen(param_1);
  sVar1 = strlen(param_2);
  iVar2 = -(__n + sVar1 + 1 + 7 & 0xfffffff8);
  __dest = mempcpy((void *)((int)&uStack_20 + iVar2),param_1,__n);
  memcpy(__dest,param_2,sVar1 + 1);
  iVar2 = FUN_41d9064c((int)&uStack_20 + iVar2);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    return 1;
  }
  uVar5 = *(uint *)(iVar2 + 0x10);
  iVar3 = *(int *)(iVar2 + 0x14);
  param_3[5] = *(int *)(iVar2 + 0xc);
  param_3[7] = uVar5;
  param_3[8] = iVar3;
  param_3[1] = 0;
  param_3[6] = 0;
  param_3[0xe] = 0;
  if (uVar5 == __pointer_chk_guard) {
    uVar4 = 0;
  }
  else {
    pcVar6 = (code *)(__pointer_chk_guard ^ uVar5);
    _dl_mcount_wrapper_check(pcVar6);
    uVar4 = (*pcVar6)(param_3);
    param_3[6] = param_3[6] ^ __pointer_chk_guard;
  }
  return uVar4;
}
