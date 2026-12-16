// 功能：构造 QDebugStateSaver 对象。
// 名称：QDebugStateSaver
// 地址：0x415501ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDebugStateSaver::QDebugStateSaver(QDebug&) */

QDebugStateSaver * __thiscall
QDebugStateSaver::QDebugStateSaver(QDebugStateSaver *this,QDebug *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  puVar2 = operator_new(0x24);
  iVar5 = *(int *)param_1;
  uVar1 = *(undefined1 *)(iVar5 + 0x14);
  *puVar2 = param_1;
  iVar5 = *(int *)(iVar5 + 4);
  *(undefined1 *)(puVar2 + 1) = uVar1;
  uVar3 = *(undefined4 *)(iVar5 + 0x7c);
  uVar4 = *(undefined4 *)(iVar5 + 0x80);
  uVar6 = *(undefined4 *)(iVar5 + 0x84);
  puVar2[2] = *(undefined4 *)(iVar5 + 0x78);
  puVar2[3] = uVar3;
  puVar2[4] = uVar4;
  puVar2[5] = uVar6;
  uVar3 = *(undefined4 *)(iVar5 + 0x88);
  uVar4 = *(undefined4 *)(iVar5 + 0x8c);
  uVar6 = *(undefined4 *)(iVar5 + 0x90);
  *(undefined4 **)this = puVar2;
  puVar2[6] = uVar3;
  puVar2[7] = uVar4;
  puVar2[8] = uVar6;
  return this;
}
