// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090cd2、FUN_00097514、FUN_00080ebc、FUN_0009c6cc、FUN_0009d07a，使用字符串 "%s"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_000747f4
// 地址：0x747f4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000747f4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint local_2c0;
  int local_2bc;
  undefined1 auStack_2b8 [16];
  undefined2 local_2a8 [64];
  undefined1 auStack_228 [128];
  undefined2 local_1a8 [64];
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = (**(code **)(DAT_000d9228 + 0x18))(param_1,auStack_2b8);
    if (iVar2 < 0) {
      FUN_00090cd2("%s",param_1);
    }
    (**(code **)(DAT_000d9228 + 0x14))(auStack_2b8,1);
    iVar2 = FUN_00097514();
  }
  iVar8 = 0;
  uVar3 = FUN_00080ebc("/proc/net/arp");
  iVar9 = 0;
  FUN_0009c6cc(auStack_228,0x80,uVar3);
  while (iVar4 = FUN_0009c6cc(auStack_228,0x80,uVar3), iVar4 != 0) {
    local_2a8[0] = 0x2d;
    local_1a8[0] = 0x2d;
    iVar4 = FUN_0009d07a(auStack_228,"%s 0x%x 0x%x %s %s %s\n",auStack_a8,&local_2bc,&local_2c0,
                         auStack_128,local_1a8,local_2a8);
    if (iVar4 < 4) break;
    if ((((DAT_000d9234 == 0) || (*(int *)(DAT_000d922c + 8) == local_2bc)) &&
        ((iVar2 == 0 || (iVar4 = FUN_0008b8ec(auStack_a8,iVar2), iVar4 == 0)))) &&
       ((*DAT_000d9230 == '\0' || (iVar4 = FUN_0008b8ec(local_2a8), iVar4 == 0)))) {
      if ((int)(DAT_000d9a98 << 0x18) < 0) {
LAB_000748ea:
        puVar5 = &DAT_000b072a;
      }
      else {
        iVar4 = (**(code **)(DAT_000d9228 + 0x18))(auStack_a8,auStack_2b8);
        if (iVar4 < 0) {
          puVar5 = auStack_a8;
        }
        else {
          puVar5 = (undefined *)
                   (**(code **)(DAT_000d9228 + 0x14))(auStack_2b8,DAT_000d9a98 & 0x80 | 0x8000);
        }
        iVar4 = FUN_0008b8ec(puVar5,auStack_a8);
        if (iVar4 == 0) goto LAB_000748ea;
      }
      puVar6 = (undefined4 *)FUN_0006faec(local_2bc);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)FUN_000701b4("ether");
      }
      uVar1 = local_2c0;
      FUN_0008a950("%s (%s) at ",puVar5,auStack_a8);
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 8) == 0) {
          pcVar7 = "<incomplete> ";
        }
        else {
          pcVar7 = "* ";
        }
        FUN_0008a950(pcVar7);
      }
      else {
        FUN_0008a950("%s [%s] ",auStack_128,*puVar6);
      }
      if ((uVar1 & 0x20) != 0) {
        FUN_0008a950("netmask %s ",local_1a8);
      }
      iVar8 = iVar8 + 1;
      FUN_0001d6d4(&DAT_000a4600,&DAT_000b8691,uVar1,&LAB_000c5d0c_1);
      FUN_0008a950(" on %s\n",local_2a8);
    }
    iVar9 = iVar9 + 1;
  }
  if ((iVar8 == 0) && (((DAT_000d9234 != 0 || (iVar2 != 0)) || (*DAT_000d9230 != '\0')))) {
    FUN_0008a950("No match found in %u entries\n",iVar9);
  }
  return 0;
}
