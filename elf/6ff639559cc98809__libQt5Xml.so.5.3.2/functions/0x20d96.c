// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001e4c6、operator_new、FUN_0001cb24、FUN_00021dbe、thunk_FUN_00021d8c，操作全局量 LAB_00020e40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020d96
// 地址：0x20d96
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00020d96(int param_1,QString *param_2)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *local_34;
  undefined4 *puStack_30;
  undefined4 *local_2c [2];

  if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x28)) {
    return 0;
  }
  if (*(char *)(param_1 + 0x34) == '\0') {
    if (*(int *)(*(int *)(param_1 + 0x30) + 4) == 0) {
      iVar2 = FUN_0001e4c6();
      goto joined_r0x00020e74;
    }
    local_34 = &QArrayData::shared_null;
    puStack_30 = &QArrayData::shared_null;
    local_2c[0] = &QArrayData::shared_null;
    pvVar3 = operator_new(0x44);
    FUN_0001cb24(pvVar3,*(undefined4 *)(param_1 + 0x28),0,param_1 + 0x30,&local_34,&puStack_30,
                 local_2c);
    FUN_00021dbe(local_2c);
    FUN_00021dbe(&puStack_30);
    FUN_00021dbe(&local_34);
    QString::operator=((QString *)((int)pvVar3 + 0x20),param_2);
    thunk_FUN_00021d8c((int)pvVar3 + 4);
    piVar4 = *(int **)(*(int *)(param_1 + 0x28) + 0x3c);
    (**(code **)(*piVar4 + 0x1c))(piVar4,pvVar3);
    iVar2 = FUN_0001ff00(*(undefined4 *)(param_1 + 0x28),param_1 + 0x30);
    if (iVar2 == 0) goto LAB_00020e40;
  }
  else {
    iVar2 = FUN_0001e612();
joined_r0x00020e74:
    if (iVar2 == 0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0xc))();
      (**(code **)(**(int **)(param_1 + 0x38) + 8))();
      uRam00000030 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x20e92);
      (*pcVar1)();
    }
  }
  FUN_000223c0(0);
LAB_00020e40:
  uVar5 = (**(code **)(**(int **)(param_1 + 0x38) + 0xc))();
  uVar6 = (**(code **)(**(int **)(param_1 + 0x38) + 8))();
  *(undefined4 *)(iVar2 + 0x30) = uVar5;
  *(undefined4 *)(iVar2 + 0x34) = uVar6;
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))(*(int **)(param_1 + 0x2c),iVar2);
  FUN_000223c0(0);
  return 1;
}
