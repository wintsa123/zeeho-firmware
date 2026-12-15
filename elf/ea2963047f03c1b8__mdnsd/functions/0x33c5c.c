// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、s、FUN_00032286、FUN_0003cd9c、FUN_000337bc，使用字符串 "PutResourceRecordTTLWithLimit ERROR! Attempt …"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00033c5c
// 地址：0x33c5c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00033c5c(short *param_1,int param_2,short *param_3,char *param_4,undefined4 param_5,
                undefined1 *param_6)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined1 *puVar8;

  psVar6 = param_1;
  if (((*param_1 != 0) && ((*(byte *)(param_1 + 1) & 0x78) == 0x28)) &&
     (*(short *)(param_4 + 2) == 0x21)) {
    psVar6 = (short *)0x0;
  }
  uVar7 = *(undefined4 *)(param_4 + 0x1c);
  if (*param_4 == '\0') {
    uVar2 = FUN_00033476(*(undefined2 *)(param_4 + 2));
    pcVar4 =
    "PutResourceRecordTTLWithLimit ERROR! Attempt to put kDNSRecordTypeUnregistered %##s (%s)";
  }
  else {
    if (param_2 != 0) {
      puVar3 = (undefined1 *)FUN_00032286(param_1,param_2,param_6,uVar7,param_1,param_2,param_3);
      if ((puVar3 == (undefined1 *)0x0) || (puVar8 = puVar3 + 10, param_6 <= puVar8)) {
        if (DAT_0007ad18 != 0) {
          uVar2 = *(undefined4 *)(param_4 + 0x1c);
          uVar7 = FUN_00033476(*(undefined2 *)(param_4 + 2));
          FUN_0003cd9c(3,
                       "PutResourceRecordTTLWithLimit: can\'t put name, out of space %##s (%s), ptr %p, limit %p"
                       ,uVar2,uVar7,puVar3,param_6);
        }
      }
      else {
        *puVar3 = (char)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
        puVar3[1] = (char)*(undefined2 *)(param_4 + 2);
        puVar3[2] = (char)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
        uVar1 = *(undefined2 *)(param_4 + 4);
        puVar3[7] = (char)param_5;
        puVar3[3] = (char)uVar1;
        puVar3[4] = (char)((uint)param_5 >> 0x18);
        puVar3[5] = (char)((uint)param_5 >> 0x10);
        puVar3[6] = (char)((uint)param_5 >> 8);
        param_2 = FUN_000337bc(psVar6,puVar8,param_6,param_4);
        if (param_2 != 0) {
          iVar5 = (param_2 - (int)puVar3) + -10;
          puVar3[9] = (char)iVar5;
          puVar3[8] = (char)((uint)iVar5 >> 8);
          if (param_3 != (short *)0x0) {
            *param_3 = *param_3 + 1;
            return param_2;
          }
          uVar7 = *(undefined4 *)(param_4 + 0x1c);
          uVar2 = FUN_00033476(*(undefined2 *)(param_4 + 2));
          pcVar4 = "PutResourceRecordTTL: ERROR: No target count to update for %##s (%s)";
          goto LAB_00033c9a;
        }
        if (DAT_0007ad18 != 0) {
          uVar2 = *(undefined4 *)(param_4 + 0x1c);
          uVar7 = FUN_00033476(*(undefined2 *)(param_4 + 2));
          FUN_0003cd9c(3,
                       "PutResourceRecordTTLWithLimit: Ran out of space in PutResourceRecord for %##s (%s), ptr %p, limit %p"
                       ,uVar2,uVar7,puVar8,param_6);
          return 0;
        }
      }
      return 0;
    }
    uVar2 = FUN_00033476(*(undefined2 *)(param_4 + 2));
    pcVar4 = "PutResourceRecordTTLWithLimit ptr is null %##s (%s)";
  }
LAB_00033c9a:
  FUN_0003cd9c(0,pcVar4,uVar7,uVar2);
  return param_2;
}
