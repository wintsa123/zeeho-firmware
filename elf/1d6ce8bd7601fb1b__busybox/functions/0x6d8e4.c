// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0001d8e8、FUN_0008603c、FUN_0008bab0、FUN_00097514，使用字符串 "stream"，并访问全局量 DAT_000d9260，根据条件分支处理。
// 名称：FUN_0006d8e4
// 地址：0x6d8e4
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0006d8e4(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined *puVar14;
  bool bVar15;
  char *local_94;
  undefined1 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  char *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int aiStack_78 [21];

  do {
    puVar2 = (undefined4 *)FUN_000976be(0xa4);
    *puVar2 = 0xffffffff;
    while( true ) {
      iVar3 = FUN_0001d8e8(DAT_000d9260,&local_90,0x47011a,&DAT_000aa7bc);
      puVar7 = local_90;
      if (iVar3 == 0) {
        FUN_0008603c(puVar2);
        return (undefined4 *)0x0;
      }
      puVar4 = (undefined1 *)FUN_0008bab0(local_90,0x3a);
      if (puVar4 == (undefined1 *)0x0) break;
      *puVar4 = 0;
      uVar5 = FUN_00097514(puVar7);
      puVar2[1] = uVar5;
      puVar7 = puVar4 + 1;
      if ((puVar4[1] != '\0') || (iVar3 != 1)) goto LAB_0006d95e;
      FUN_0008603c(_DAT_000d9264);
      _DAT_000d9264 = puVar2[1];
    }
    uVar5 = FUN_00097514(_DAT_000d9264);
    puVar2[1] = uVar5;
LAB_0006d95e:
    uVar5 = FUN_00097514(puVar7);
    puVar2[2] = uVar5;
    if (5 < iVar3) {
      iVar3 = FUN_00097a02("stream",local_8c);
      *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(iVar3 + 0xb7182);
      iVar3 = FUN_00097514(local_88);
      puVar2[3] = iVar3;
      iVar6 = FUN_0008b8ec(iVar3,"unix");
      if (iVar6 == 0) {
        *(undefined1 *)((int)puVar2 + 0x21) = 1;
LAB_0006d9ae:
        pcVar11 = local_84;
        puVar2[0xb] = _DAT_000d9250;
        puVar7 = (undefined1 *)FUN_0008b864(local_84,0x2e);
        if (puVar7 == (undefined1 *)0x0) {
          local_94 = (char *)0x0;
        }
        else {
          local_94 = puVar7 + 1;
          *puVar7 = 0;
          uVar5 = FUN_00096e28(local_94,0,10);
          puVar2[0xb] = uVar5;
          piVar9 = (int *)FUN_000986b4();
          if (*piVar9 != 0) goto LAB_0006d96a;
        }
        if ((*pcVar11 == 'n') && (pcVar11[1] == 'o')) {
          pcVar11 = pcVar11 + 2;
          puVar2[7] = 0;
        }
        else {
          puVar2[7] = 1;
        }
        iVar3 = FUN_0008b8ec(pcVar11,&DAT_000b0b34);
        if (iVar3 == 0) {
          uVar5 = FUN_00097514(local_80);
          puVar2[0xe] = uVar5;
          puVar7 = (undefined1 *)FUN_0008b864(uVar5,0x2e);
          if ((puVar7 != (undefined1 *)0x0) ||
             (puVar7 = (undefined1 *)FUN_0008b864(uVar5,0x3a), puVar7 != (undefined1 *)0x0)) {
            *puVar7 = 0;
            uVar5 = FUN_00097514(puVar7 + 1);
            puVar2[0xf] = uVar5;
          }
          uVar5 = FUN_00097514(local_7c);
          puVar2[0x13] = uVar5;
          iVar3 = FUN_0008b8ec(uVar5,"internal");
          if (((iVar3 == 0) && (uVar8 = FUN_0008b934(puVar2[2]), uVar8 < 8)) &&
             (cVar1 = *(char *)(puVar2 + 8), ((int)cVar1 - 1U & 0xff) < 2)) {
            uVar5 = puVar2[2];
            puVar14 = &DAT_000a4204;
            iVar3 = 0;
            do {
              iVar6 = FUN_0008ba20(puVar14,uVar5,7);
              if (iVar6 == 0) {
                puVar2[0x10] = puVar14;
                if (puVar2[7] == (uint)(cVar1 == 2)) goto LAB_0006da68;
                goto LAB_0006d96a;
              }
              iVar3 = iVar3 + 1;
              puVar14 = puVar14 + 0x10;
            } while (iVar3 != 5);
            pcVar11 = "unknown internal service %s";
            goto LAB_0006dac6;
          }
LAB_0006da68:
          iVar3 = 0;
          piVar9 = aiStack_78;
          puVar12 = puVar2 + 0x14;
          do {
            if (*piVar9 == 0) {
              if (iVar3 == 0) {
                uVar5 = FUN_00097514(puVar2[0x13]);
                puVar2[0x14] = uVar5;
              }
              break;
            }
            iVar3 = iVar3 + 1;
            uVar5 = FUN_00097514();
            *puVar12 = uVar5;
            piVar9 = piVar9 + 1;
            puVar12 = puVar12 + 1;
          } while (iVar3 != 0x14);
          if (*(char *)(puVar2 + 8) == '\x01') {
            bVar15 = puVar2[9] == 0x11;
          }
          else {
            if (*(char *)(puVar2 + 8) != '\x02') {
LAB_0006dc60:
              while (puVar7 = (undefined1 *)FUN_0008bab0(puVar2[1],0x2c),
                    puVar7 != (undefined1 *)0x0) {
                iVar3 = FUN_000976be(0xa4);
                FUN_0009d99a(iVar3,puVar2,0xa4);
                uVar5 = FUN_00097514(*(undefined4 *)(iVar3 + 8));
                *(undefined4 *)(iVar3 + 8) = uVar5;
                uVar5 = FUN_00097514(*(undefined4 *)(iVar3 + 0xc));
                *(undefined4 *)(iVar3 + 0xc) = uVar5;
                uVar5 = FUN_00097514(*(undefined4 *)(iVar3 + 0x38));
                *(undefined4 *)(iVar3 + 0x38) = uVar5;
                uVar5 = FUN_00097514(*(undefined4 *)(iVar3 + 0x3c));
                *(undefined4 *)(iVar3 + 0x3c) = uVar5;
                uVar5 = FUN_00097514(*(undefined4 *)(iVar3 + 0x4c));
                *(undefined4 *)(iVar3 + 0x4c) = uVar5;
                puVar12 = (undefined4 *)(iVar3 + 0x50);
                do {
                  uVar5 = FUN_00097514(*puVar12);
                  puVar13 = puVar12 + 1;
                  *puVar12 = uVar5;
                  puVar12 = puVar13;
                } while (puVar13 != (undefined4 *)(iVar3 + 0xa4));
                *puVar7 = 0;
                uVar5 = FUN_00097514(puVar7 + 1);
                uVar10 = puVar2[0x11];
                *(undefined4 *)(iVar3 + 4) = uVar5;
                *(undefined4 *)(iVar3 + 0x44) = uVar10;
                puVar2[0x11] = iVar3;
              }
              return puVar2;
            }
            bVar15 = puVar2[9] == 6;
          }
          if (!bVar15) goto LAB_0006dc60;
        }
      }
      else {
        *(undefined1 *)((int)puVar2 + 0x21) = 2;
        puVar7 = (undefined1 *)FUN_000978a8(iVar3,0x36);
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = 0;
          *(undefined1 *)((int)puVar2 + 0x21) = 10;
        }
        iVar6 = FUN_00097a30(iVar3,&DAT_000b6242);
        if (iVar6 == 0) {
LAB_0006db18:
          iVar6 = FUN_0008b8ec(iVar3,"tcp");
          if (iVar6 == 0) {
            puVar2[9] = 6;
          }
          iVar3 = FUN_0008b8ec(iVar3,"udp");
          if (iVar3 == 0) {
            puVar2[9] = 0x11;
            if (puVar7 == (undefined1 *)0x0) goto LAB_0006d9ae;
LAB_0006db3c:
            *puVar7 = 0x36;
          }
          else if (puVar7 != (undefined1 *)0x0) goto LAB_0006db3c;
          if (puVar2[9] == 0) goto LAB_0006d96a;
          goto LAB_0006d9ae;
        }
        uVar5 = puVar2[2];
        puVar4 = (undefined1 *)FUN_0008b864(uVar5,0x2f);
        if (puVar4 != (undefined1 *)0x0) {
          local_94 = puVar4 + 1;
          *puVar4 = 0;
          iVar6 = FUN_00096e28(local_94,&local_94,10);
          if (-1 < iVar6) {
            puVar2[5] = iVar6;
            puVar2[6] = iVar6;
            if (*local_94 == '-') {
              local_94 = local_94 + 1;
              iVar6 = FUN_00096e28(local_94,&local_94,10);
              if ((iVar6 < 0) || (iVar6 < (int)puVar2[5])) goto LAB_0006dae2;
              puVar2[6] = iVar6;
            }
            if (*local_94 == '\0') {
              iVar3 = iVar3 + 4;
              goto LAB_0006db18;
            }
          }
LAB_0006dae2:
          FUN_000974ac("bad rpc version");
          goto LAB_0006d96a;
        }
        pcVar11 = "no rpc version: \'%s\'";
        local_94 = (char *)0x0;
LAB_0006dac6:
        FUN_000974ac(pcVar11,uVar5);
      }
    }
LAB_0006d96a:
    FUN_000974ac("parse error on line %u, line is ignored",*(undefined4 *)(DAT_000d9260 + 0x18));
    FUN_00096100(puVar2);
    FUN_0008603c(puVar2);
  } while( true );
}
