// 功能：QtPrivate::QMetaTypeFunctionHelper<QSequentialIterableImpl,true>::Create：operator_new(0x38) 分配对象，源为空时清零，否则按 dword 复制 0x38 字节。
// 名称：Create
// 地址：0x41fee746
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,
   true>::Create(void const*) */

undefined4 *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::Create
          (void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(0x38);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
  }
  else {
    puVar1 = operator_new(0x38);
    uVar2 = *(undefined4 *)((int)param_1 + 4);
    uVar3 = *(undefined4 *)((int)param_1 + 8);
    uVar4 = *(undefined4 *)((int)param_1 + 0xc);
    *puVar1 = *(undefined4 *)param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = *(undefined4 *)((int)param_1 + 0x14);
    uVar3 = *(undefined4 *)((int)param_1 + 0x18);
    uVar4 = *(undefined4 *)((int)param_1 + 0x1c);
    puVar1[4] = *(undefined4 *)((int)param_1 + 0x10);
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    uVar2 = *(undefined4 *)((int)param_1 + 0x24);
    uVar3 = *(undefined4 *)((int)param_1 + 0x28);
    uVar4 = *(undefined4 *)((int)param_1 + 0x2c);
    puVar1[8] = *(undefined4 *)((int)param_1 + 0x20);
    puVar1[9] = uVar2;
    puVar1[10] = uVar3;
    puVar1[0xb] = uVar4;
    uVar2 = *(undefined4 *)((int)param_1 + 0x34);
    puVar1[0xc] = *(undefined4 *)((int)param_1 + 0x30);
    puVar1[0xd] = uVar2;
  }
  return puVar1;
}
