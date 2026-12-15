// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419359b0、FUN_41934ff8、FUN_41935ef0、FUN_41876a52、FUN_41876a1c，操作全局量 LAB_4193600c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41933b1a
// 地址：0x41933b1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41933b1a(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  QRect aQStack_58 [16];
  undefined1 auStack_48 [16];
  QRect aQStack_38 [20];

  puVar1 = (undefined4 *)FUN_419359b0(param_1 + 0x2c);
  FUN_41934ff8(auStack_68,puVar1);
  FUN_41935ef0(param_1 + 0x1c,auStack_68,&LAB_4193600c_1,param_2,0);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  FUN_41876a52(auStack_48,auStack_68);
  FUN_41876a1c(aQStack_38,param_3,auStack_48);
  FUN_41934f94(param_1 + 0x1c,aQStack_38,param_2);
  local_78 = 0;
  uStack_74 = 0;
  FUN_41876a1c(aQStack_58,&local_78,(undefined4 *)(param_1 + 0xc));
  FUN_41876a52(auStack_70,auStack_68);
  FUN_41876a1c(auStack_48,param_3,auStack_70);
  QRect::operator|(aQStack_38,aQStack_58);
  FUN_41876a52(&local_80,aQStack_38);
  iVar2 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xc) = local_80;
  *(undefined4 *)(param_1 + 0x10) = uStack_7c;
  if (*(int *)(*(int *)(param_1 + 0x2c) + 4) !=
      *(int *)(iVar2 + 4) * 8 - (uint)*(byte *)(iVar2 + *(int *)(iVar2 + 0xc))) {
    QBitArray::resize(param_1 + 0x30);
  }
  QBitArray::setBit((QBitArray *)(param_1 + 0x30),param_2);
  return;
}
