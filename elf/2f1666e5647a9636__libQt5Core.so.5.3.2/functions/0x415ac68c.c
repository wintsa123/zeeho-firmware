// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::methodOffset、__aeabi_uidivmod、FUN_415ae3a0、FUN_415ae908、operator_new，操作全局量 DAT_4178dafc、LAB_415ac796，根据条件分支处理，包含循环遍历。
// 名称：FUN_415ac68c
// 地址：0x415ac68c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

Connection *
FUN_415ac68c(int *param_1,uint param_2,QMetaObject *param_3,int param_4,int param_5,
            QMetaObject *param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar3;
  Connection *pCVar4;
  QMetaObject *local_48;
  int local_3c [2];
  undefined1 auStack_34 [16];

  if (param_6 == (QMetaObject *)0x0) {
    local_48 = param_6;
    iVar1 = 0;
  }
  else {
    iVar1 = QMetaObject::methodOffset(param_6);
    local_48 = *(QMetaObject **)(param_6 + 0xc);
  }
  __aeabi_uidivmod(param_4,0x20c);
  __aeabi_uidivmod(param_1,0x20c);
  FUN_415ae3a0(auStack_34,&DAT_4178dafc + (extraout_r1_00 & 0xfffffffc),
               &DAT_4178dafc + (extraout_r1 & 0xfffffffc));
  if ((int)(param_7 << 0x18) < 0) {
    piVar2 = *(int **)(param_1[1] + 0x24);
    if ((piVar2 != (int *)0x0) && ((int)param_2 < *(int *)(*piVar2 + 4))) {
      piVar2 = (int *)FUN_415ae908(piVar2,param_2);
      for (iVar3 = *piVar2; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
        pCVar4 = (Connection *)(*(byte *)(iVar3 + 0x27) & 0x40);
        if ((((*(byte *)(iVar3 + 0x27) & 0x40) == 0) && (*(int *)(iVar3 + 4) == param_4)) &&
           ((uint)*(ushort *)(iVar3 + 0x22) + (uint)*(ushort *)(iVar3 + 0x20) == param_5 + iVar1))
        goto LAB_415ac796;
      }
    }
    param_7 = param_7 & 0x7f;
  }
  pCVar4 = operator_new(0x28);
  *(undefined4 *)(pCVar4 + 0xc) = 0;
  *(undefined4 *)(pCVar4 + 0x1c) = 2;
  pCVar4[0x27] = (Connection)((byte)pCVar4[0x27] | 0x80);
  *(int **)pCVar4 = param_1;
  *(int *)(pCVar4 + 4) = param_4;
  *(short *)(pCVar4 + 0x20) = (short)iVar1;
  *(short *)(pCVar4 + 0x22) = (short)param_5;
  *(uint *)(pCVar4 + 0x24) =
       (param_7 & 7) << 0x1b | param_2 & 0x7ffffff | *(uint *)(pCVar4 + 0x24) & 0x80000000;
  *(undefined4 *)(pCVar4 + 0x18) = param_8;
  *(QMetaObject **)(pCVar4 + 8) = local_48;
  QObjectPrivate::addConnection((QObjectPrivate *)param_1[1],param_2,pCVar4);
  FUN_4155c8d4(auStack_34);
  QMetaObjectPrivate::signal((QMetaObjectPrivate *)local_3c,param_3,param_2);
  if (local_3c[0] != 0) {
    (**(code **)(*param_1 + 0x28))(param_1,(QMetaObjectPrivate *)local_3c);
  }
  FUN_415aeb3c(0);
LAB_415ac796:
  FUN_4155c8d4(auStack_34);
  return pCVar4;
}
