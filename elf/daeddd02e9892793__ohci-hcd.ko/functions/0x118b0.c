// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 DataSynchronizationBarrier、scnprintf、FUN_000117c0、FUN_00010e7c，使用字符串 "OHCI %d.%d, %s legacy support registers, rh s…"，并访问全局量 PTR_s_halted_00015498，根据条件分支处理。
// 名称：FUN_000118b0
// 地址：0x118b0
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_000118b0(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  bool bVar13;

  puVar5 = (uint *)*param_1;
  DataSynchronizationBarrier(0xf);
  if (param_2 != (int *)0x0) {
    if ((uint)param_1[0x6f] < 3) {
      puVar6 = (&PTR_s_halted_00015498)[param_1[0x6f]];
    }
    else {
      puVar6 = &_LC48;
    }
    iVar1 = scnprintf(*param_2,*param_3,"OHCI %d.%d, %s legacy support registers, rh state %s\n",
                      (*puVar5 & 0x3f) >> 4,*puVar5 & 0xf,&_LC65,puVar6);
    *param_3 = *param_3 - iVar1;
    *param_2 = iVar1 + *param_2;
  }
  uVar4 = puVar5[1];
  DataSynchronizationBarrier(0xf);
  if (param_2 != (int *)0x0) {
    puVar6 = &_LC49;
    if ((uVar4 & 0x400) == 0) {
      puVar6 = &_LC7;
    }
    puVar9 = &_LC50;
    uVar2 = uVar4 & 0xc0;
    if ((uVar4 & 0x200) == 0) {
      puVar9 = &_LC7;
    }
    puVar10 = &_LC51;
    if ((uVar4 & 0x100) == 0) {
      puVar10 = &_LC7;
    }
    if (uVar2 == 0x80) {
      pcVar3 = "operational";
    }
    else if (uVar2 < 0x81) {
      if (uVar2 == 0) {
        pcVar3 = "reset";
      }
      else if (uVar2 == 0x40) {
        pcVar3 = "resume";
      }
      else {
        pcVar3 = "?";
      }
    }
    else if (uVar2 == 0xc0) {
      pcVar3 = "suspend";
    }
    else {
      pcVar3 = "?";
    }
    puVar7 = &_LC7;
    puVar8 = &_LC56;
    if ((uVar4 & 0x20) == 0) {
      puVar8 = &_LC7;
    }
    puVar12 = &_LC57;
    if ((uVar4 & 0x10) == 0) {
      puVar12 = &_LC7;
    }
    puVar11 = &_LC58;
    if ((uVar4 & 8) == 0) {
      puVar11 = &_LC7;
    }
    if ((uVar4 & 4) != 0) {
      puVar7 = &_LC59;
    }
    iVar1 = scnprintf(*param_2,*param_3,"control 0x%03x%s%s%s HCFS=%s%s%s%s%s CBSR=%d\n",uVar4,
                      puVar6,puVar9,puVar10,pcVar3,puVar8,puVar12,puVar11,puVar7,uVar4 & 3);
    *param_3 = *param_3 - iVar1;
    *param_2 = iVar1 + *param_2;
  }
  uVar4 = puVar5[2];
  DataSynchronizationBarrier(0xf);
  if (param_2 != (int *)0x0) {
    puVar6 = &_LC7;
    if ((uVar4 & 8) == 0) {
      puVar9 = &_LC7;
    }
    else {
      puVar9 = &_LC60;
    }
    if ((uVar4 & 4) == 0) {
      puVar10 = &_LC7;
    }
    else {
      puVar10 = &_LC61;
    }
    if ((uVar4 & 2) == 0) {
      puVar7 = &_LC7;
    }
    else {
      puVar7 = &_LC62;
    }
    if ((uVar4 & 1) != 0) {
      puVar6 = &_LC63;
    }
    iVar1 = scnprintf(*param_2,*param_3,"cmdstatus 0x%05x SOC=%d%s%s%s%s\n",uVar4,
                      (uVar4 & 0x3ffff) >> 0x10,puVar9,puVar10,puVar7,puVar6);
    *param_3 = *param_3 - iVar1;
    *param_2 = iVar1 + *param_2;
  }
  DataSynchronizationBarrier(0xf);
  FUN_000117c0("intrstatus",puVar5[3],param_2,param_3);
  DataSynchronizationBarrier(0xf);
  FUN_000117c0("intrenable",puVar5[4],param_2,param_3);
  DataSynchronizationBarrier(0xf);
  bVar13 = param_2 != (int *)0x0;
  if (puVar5[7] != 0 && param_2 != (int *)0x0) {
    FUN_00010e7c("ed_periodcurrent",puVar5[7],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[8] != 0 && bVar13) {
    FUN_00010e7c("ed_controlhead",puVar5[8],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[9] != 0 && bVar13) {
    FUN_00010e7c("ed_controlcurrent",puVar5[9],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[10] != 0 && bVar13) {
    FUN_00010e7c("ed_bulkhead",puVar5[10],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[0xb] != 0 && bVar13) {
    FUN_00010e7c("ed_bulkcurrent",puVar5[0xb],param_2,param_3);
  }
  DataSynchronizationBarrier(0xf);
  if (puVar5[0xc] != 0 && bVar13) {
    FUN_00010e7c("donehead",puVar5[0xc],param_2,param_3);
    return;
  }
  return;
}
