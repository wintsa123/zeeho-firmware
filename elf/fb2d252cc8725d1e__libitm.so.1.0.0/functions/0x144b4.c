// 功能：实现 delete：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、FUN_00016fac、FUN_00013f38，操作全局量 DAT_00030100、DAT_000300fc，根据条件分支处理，读写参数对象字段。
// 名称：delete
// 地址：0x144b4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

/* operator delete(void*, unsigned int) */

void delete(void *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[5] = operator_delete;
  puVar2[6] = param_2;
  puVar2[4] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}
