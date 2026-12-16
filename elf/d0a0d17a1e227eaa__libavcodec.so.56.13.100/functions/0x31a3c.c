// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8a8、FUN_0009fdb4，使用字符串 "\x02\x03\x04\x04\x04\x05\x05\x05\x05\x06\x06\…"，并访问全局量 DAT_006ab2f4，根据条件分支处理。
// 名称：FUN_00031a3c
// 地址：0x31a3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00031a3c(int param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  ushort *local_1380;
  char *local_137c;
  char *local_1378;
  byte *local_1374;
  char local_136c;
  undefined1 auStack_1368 [4];
  int local_1364;
  int iStack_1360;
  char acStack_1358 [820];
  char acStack_1024 [820];
  ushort auStack_cf0 [818];
  ushort auStack_68c [820];

  iVar7 = *(int *)(param_1 + 0x3c);
  if (DAT_006ab2f4 == 0) {
    DAT_006ab2f4 = 1;
    local_1380 = &DAT_0042c4f0;
    iVar9 = 0x199;
    local_137c =
    "\x02\x03\x04\x04\x04\x05\x05\x05\x05\x06\x06\x06\x06\a\a\a\a\a\a\a\a\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\b\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\n\n\n\n\n\n\n\v\v\v\v\v\v\v\v\f\f\f\f\f\f\f\f\f\f\f\f\f\f\f\f\f\f\f\f\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\r\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x0f\x04"
    ;
    local_1378 = "";
    local_1374 = &DAT_0042c01c;
    iVar6 = 0;
    do {
      uVar3 = *local_1380 << 1;
      auStack_cf0[iVar6] = *local_1380;
      local_136c = *local_137c;
      acStack_1358[iVar6] = local_136c;
      cVar4 = *local_1378;
      local_136c = local_136c + '\x01';
      bVar1 = *local_1374;
      acStack_1024[iVar6] = cVar4;
      auStack_68c[iVar6] = (ushort)bVar1;
      iVar5 = iVar6;
      if (bVar1 != 0) {
        auStack_cf0[iVar6] = uVar3;
        acStack_1358[iVar6] = local_136c;
        iVar5 = iVar6 + 1;
        auStack_cf0[iVar5] = uVar3 | 1;
        acStack_1358[iVar5] = local_136c;
        acStack_1024[iVar6 + 1] = cVar4;
        auStack_68c[iVar5] = -(ushort)bVar1;
      }
      iVar9 = iVar9 + -1;
      iVar6 = iVar5 + 1;
      local_1380 = local_1380 + 1;
      local_137c = local_137c + 1;
      local_1378 = local_1378 + 1;
      local_1374 = local_1374 + 1;
    } while (iVar9 != 0);
    FUN_0009f8a8(auStack_1368,10,iVar6,acStack_1358,1,1,auStack_cf0,2,2,0,0,0,0);
    iVar6 = 0;
    puVar8 = &DAT_00a5cc00;
    while (iVar6 < iStack_1360) {
      sVar2 = *(short *)(local_1364 + 2 + iVar6 * 4);
      uVar3 = *(ushort *)(local_1364 + iVar6 * 4);
      iVar6 = iVar6 + 1;
      *(char *)(puVar8 + 1) = (char)sVar2;
      cVar4 = '\0';
      if (-1 < sVar2) {
        iVar9 = (int)(short)uVar3;
        uVar3 = auStack_68c[(short)uVar3];
        cVar4 = acStack_1024[iVar9] + '\x01';
      }
      *(char *)((int)puVar8 + 3) = cVar4;
      *puVar8 = uVar3;
      puVar8 = puVar8 + 2;
    }
    FUN_0009fdb4(auStack_1368);
  }
  *(int *)(iVar7 + 8) = param_1;
  *(undefined4 *)(param_1 + 400) = 3;
  return 0;
}
