// 功能：实现 _ITM_cxa_free_exception：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、FUN_00016fac、FUN_00013f38，操作全局量 LAB_000160e8_1、DAT_00030100，读写参数对象字段。
// 名称：_ITM_cxa_free_exception
// 地址：0x16120
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_cxa_free_exception(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,&LAB_000160e8_1,(undefined *)0x0,(undefined *)0x0);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[4] = &LAB_000160e8_1;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}
