// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、memcmp、FUN_00020e90、FUN_0005a760、FUN_0005a5d0，使用字符串 "P2PS: Probe Request service hash values"，并访问全局量 LAB_0005b190，根据条件分支处理。
// 名称：FUN_0005b0a4
// 地址：0x5b0a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005b0a4(undefined4 param_1,int param_2,int param_3,void *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_2c[0] = 0;
  if (param_5 == (int *)0x0) {
    return;
  }
  if (param_4 == (void *)0x0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  FUN_00020888(2,"P2PS: Probe Request service hash values",param_4,param_3 * 6);
  pvVar5 = (void *)((int)param_4 + param_3 * 6);
  for (pvVar7 = param_4; pvVar7 != pvVar5; pvVar7 = (void *)((int)pvVar7 + 6)) {
    iVar2 = memcmp(pvVar7,(void *)(param_2 + 0x600),6);
    if (iVar2 == 0) {
      puVar6 = *(undefined4 **)(param_2 + 0x5f8);
      goto LAB_0005b190;
    }
  }
  bVar1 = false;
LAB_0005b0ee:
  iVar2 = FUN_00020e90(0x371);
  if (iVar2 != 0) {
    local_2c[0] = FUN_0005a760();
    local_34 = 0;
    FUN_0005a5d0(iVar2,0x19);
    puVar3 = (undefined1 *)FUN_00020f7a(iVar2,2);
    *puVar3 = (char)local_34;
    puVar3[1] = (char)(local_34 >> 8);
    FUN_0005a79c(iVar2,local_2c[0]);
    local_30 = FUN_00020f7a(iVar2,0);
    if (bVar1) {
      FUN_0005a7ae(iVar2,param_2,0,0,"org.wi-fi.wfds",local_2c,&local_30,&local_34,puVar3);
    }
    do {
      if (600 < local_34) break;
      pvVar7 = param_4;
      while ((pvVar7 != pvVar5 &&
             ((iVar4 = memcmp(pvVar7,param_5 + 4,6), iVar4 != 0 ||
              (iVar4 = FUN_0005a7ae(iVar2,param_2,param_5[2],(short)param_5[3],(int)param_5 + 0x1a,
                                    local_2c,&local_30,&local_34,puVar3), iVar4 == 0))))) {
        pvVar7 = (void *)((int)pvVar7 + 6);
      }
      param_5 = (int *)*param_5;
    } while (param_5 != (int *)0x0);
    if (local_34 != 0) {
      FUN_0005a642(param_1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
    }
    FUN_00020f40(iVar2);
  }
  return;
LAB_0005b190:
  if (puVar6 == (undefined4 *)0x0) goto code_r0x0005b194;
  iVar2 = strncmp((char *)((int)puVar6 + 0x1a),"org.wi-fi.wfds",0xe);
  if (iVar2 == 0) {
    bVar1 = true;
    goto LAB_0005b0ee;
  }
  puVar6 = (undefined4 *)*puVar6;
  goto LAB_0005b190;
code_r0x0005b194:
  bVar1 = false;
  goto LAB_0005b0ee;
}
