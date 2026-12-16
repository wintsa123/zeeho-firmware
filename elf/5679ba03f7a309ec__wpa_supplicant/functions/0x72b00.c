// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000856a0、FUN_000856d8、FUN_0001ec26、FUN_00073e28、FUN_00073dc0，操作全局量 LAB_00072b20、LAB_00072b4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00072b00
// 地址：0x72b00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00072b00(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = FUN_000856a0(param_2 + 0xa8);
  if (iVar1 == 0) {
    iVar1 = FUN_000856d8(param_2 + 0xa8);
    if ((iVar1 == 0) || (iVar1 = FUN_0001ec26(param_3,0x50f204), iVar1 == 0)) goto LAB_00072b20;
    iVar2 = FUN_00073e28(iVar1,param_1 + 0x44,1);
    if ((iVar2 != 0) || (2 < *(int *)(param_1 + 0x248))) goto LAB_00072b4c;
  }
  else {
    iVar1 = FUN_0001ec26(param_3,0x50f204);
    if (iVar1 == 0) {
LAB_00072b20:
      iVar1 = 0;
    }
    else {
      iVar2 = FUN_00073dc0();
      if (iVar2 != 0) {
LAB_00072b4c:
        bVar3 = true;
        goto LAB_00072b3a;
      }
    }
  }
  bVar3 = false;
  if (*(int *)(param_2 + 0x30) != 0) {
    iVar2 = memcmp((void *)(param_2 + 0x18),(void *)(param_3 + 0x20),6);
    bVar3 = iVar2 == 0;
  }
LAB_00072b3a:
  FUN_00020f40(iVar1);
  return bVar3;
}
