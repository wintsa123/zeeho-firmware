// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 address、strtoul、driver_get_log_level、fprintf、strlen，使用字符串 "[GOC-E] sn local address :%02x %02x %02x %02x…"，并访问全局量 LAB_0001ab2c，根据条件分支处理。
// 名称：FUN_0001aac6
// 地址：0x1aac6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001aac6(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  size_t sVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r7;
  char cStack00000020;
  undefined1 uStack00000022;
  undefined4 uStack00000024;
  undefined1 uStack00000086;
  undefined1 uStack00000087;
  char cStack00000088;

  *(undefined1 *)(param_1 + 9) = 0x90;
  uVar8 = *(undefined4 *)(param_4 + 0x78);
  *(char *)(param_1 + 8) = (char)param_1;
  uVar12 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x78) + 0x74) + 0x78);
  *(undefined1 *)(param_2 + 8) = 0xe8;
  *(char *)(unaff_r7 + 7) = (char)uVar12;
  uVar5 = 0x1ab30;
  iVar13 = *(int *)(*(int *)(param_4 + 0x50) + 0x4c);
                    /* WARNING: Read-only address (ram,0x0001ab37) is written */
  uRam0001ab37 = (undefined1)uVar8;
  sVar9 = unaff_r7 * 0x2000000;
  *(undefined1 *)(param_4 + 5) = 0x30;
  *(char *)(sVar9 + 5) = (char)*(int *)(param_4 + 0x50);
                    /* WARNING: Read-only address (ram,0x0001abd3) is written */
  uRam0001abd3 = 0;
  iVar10 = 0x1af20;
LAB_0001ab2c:
  uStack00000022 = 0;
  _cStack00000020 = (ushort)(byte)uVar5;
  uVar4 = strtoul(&cStack00000020,(char **)0x0,0x10);
  uVar4 = uVar4 << 4;
  *(char *)((int)&uStack00000024 + iVar10) = (char)uVar4;
  do {
    bVar2 = (&uStack00000087)[sVar9];
    uVar5 = (uint)bVar2;
    if ((uVar5 - 0x61 & 0xff) < 6) {
      bVar3 = true;
    }
    else if ((uVar5 - 0x41 & 0xff) < 6) {
      bVar3 = true;
    }
    else if ((uVar5 - 0x30 & 0xff) < 10) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    iVar11 = iVar10;
    if (bVar3) {
      uStack00000022 = 0;
      _cStack00000020 = (ushort)bVar2;
      uVar4 = strtoul(&cStack00000020,(char **)0x0,0x10);
      uVar4 = uVar4 + *(byte *)((int)&uStack00000024 + iVar10);
      *(char *)((int)&uStack00000024 + iVar10) = (char)uVar4;
    }
    else {
      *(byte *)((int)&uStack00000024 + iVar10) =
           (bVar2 - ((char)(uVar5 / 10) * '\b' + (char)(uVar5 / 10 << 1))) +
           *(char *)((int)&uStack00000024 + iVar10);
    }
    while( true ) {
      (&uStack00000086)[sVar9] = 0;
      iVar10 = iVar11 + 1;
      if (3 < iVar10) {
        puVar7 = *(undefined1 **)(iVar13 + 0x67c);
        *puVar7 = 2;
        puVar7[1] = 0xd;
        puVar7[2] = uStack00000024._3_1_;
        puVar7[3] = uStack00000024._2_1_;
        puVar7[4] = uStack00000024._1_1_;
        puVar7[5] = (undefined1)uStack00000024;
        iVar10 = driver_get_log_level(uVar4);
        if (0 < iVar10) {
          fprintf((FILE *)**(undefined4 **)(iVar13 + 0x664),
                  "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                  (uint)**(byte **)(iVar13 + 0x67c),(uint)(*(byte **)(iVar13 + 0x67c))[1]);
        }
        return;
      }
      sVar9 = strlen(&cStack00000088);
      uVar5 = (uint)(byte)(&uStack00000086)[sVar9];
      uVar6 = uVar5 - 0x61 & 0xff;
      if (uVar6 < 6) {
        bVar3 = true;
      }
      else if ((uVar5 - 0x41 & 0xff) < 6) {
        bVar3 = true;
      }
      else if ((uVar5 - 0x30 & 0xff) < 10) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!bVar3) break;
      cVar1 = (&uStack00000087)[sVar9];
      if ((byte)(cVar1 + 0x9fU) < 6) {
        bVar3 = true;
      }
      else if ((byte)(cVar1 + 0xbfU) < 6) {
        bVar3 = true;
      }
      else if ((byte)(cVar1 - 0x30U) < 10) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!bVar3) break;
      uVar4 = strtoul(&uStack00000086 + sVar9,(char **)0x0,0x10);
      *(char *)((int)&uStack00000024 + iVar11 + 1) = (char)uVar4;
      iVar11 = iVar10;
    }
    if (uVar6 < 6) {
      bVar3 = true;
    }
    else if ((uVar5 - 0x41 & 0xff) < 6) {
      bVar3 = true;
    }
    else if ((uVar5 - 0x30 & 0xff) < 10) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) goto LAB_0001ab2c;
    uVar4 = uVar5 * -0x33333333;
    *(char *)((int)&uStack00000024 + iVar11 + 1) =
         ((&uStack00000086)[sVar9] - ((char)(uVar5 / 10) * '\b' + (char)(uVar5 / 10 << 1))) * '\x10'
    ;
  } while( true );
}
