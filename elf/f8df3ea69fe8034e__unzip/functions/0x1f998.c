// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __ctype_b_loc、sprintf，使用字符串 ". The associated file has type code `%c%c…"，并访问全局量 DAT_000d2aec，根据条件分支处理。
// 名称：FUN_0001f998
// 地址：0x1f998
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_0001f998(byte *param_1)

{
  byte param2;
  byte param3;
  code *UNRECOVERED_JUMPTABLE;
  ushort **ppuVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  ppuVar1 = __ctype_b_loc();
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  param2 = *param_1;
  param3 = param_1[1];
  puVar4 = *ppuVar1;
  if ((int)((uint)puVar4[param2] << 0x11) < 0) {
    uVar7 = (uint)param_1[2];
    if (-1 < (int)((uint)puVar4[param3] << 0x11)) goto LAB_0001f9be;
    uVar6 = (uint)param_1[3];
    if (-1 < (int)((uint)puVar4[uVar7] << 0x11)) goto LAB_0001f9c0;
    uVar9 = (uint)param_1[4];
    if (-1 < (int)((uint)puVar4[uVar6] << 0x11)) goto LAB_0001f9c4;
    uVar2 = (uint)param_1[5];
    if (-1 < (int)((uint)puVar4[uVar9] << 0x11)) goto LAB_0001f9c6;
    uVar8 = (uint)param_1[6];
    if ((-1 < (int)((uint)puVar4[uVar2] << 0x11)) || (-1 < (int)((uint)puVar4[uVar8] << 0x11)))
    goto LAB_0001f9c8;
    uVar5 = (uint)param_1[7];
    if ((int)((uint)puVar4[uVar5] << 0x11) < 0) {
      sprintf((char *)&DAT_000c18b0,
              ".\n    The associated file has type code `%c%c%c%c\' and creator code `%c%c%c%c\'",
              param2,param3,param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]);
      iVar3 = 0x46;
      goto LAB_0001f9f8;
    }
  }
  else {
    uVar7 = (uint)param_1[2];
LAB_0001f9be:
    uVar6 = (uint)param_1[3];
LAB_0001f9c0:
    uVar9 = (uint)param_1[4];
LAB_0001f9c4:
    uVar2 = (uint)param_1[5];
LAB_0001f9c6:
    uVar8 = (uint)param_1[6];
LAB_0001f9c8:
    uVar5 = (uint)param_1[7];
  }
  iVar3 = sprintf((char *)&DAT_000c18b0,
                  ".\n    The associated file has type code `0x%lx\' and creator code `0x%lx\'",
                  uVar6 + (uint)param2 * 0x1000000 + (uint)param3 * 0x10000 + uVar7 * 0x100,
                  uVar5 + uVar2 * 0x10000 + uVar9 * 0x1000000 + uVar8 * 0x100);
LAB_0001f9f8:
                    /* WARNING: Could not recover jumptable at 0x0001fa02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
  return;
}
