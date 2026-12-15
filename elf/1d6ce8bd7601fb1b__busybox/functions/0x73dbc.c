// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000902da、FUN_0001b400、FUN_000869d8、FUN_0001dabc，使用字符串 "0.0.0.0"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00073dbc
// 地址：0x73dbc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073dbc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int *piVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined4 local_244;
  undefined4 local_22c;
  undefined4 local_228;
  char *local_224;
  char *local_220;
  int local_21c;
  int local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 uStack_208;
  ushort auStack_207 [2];
  undefined1 auStack_203 [5];
  undefined4 uStack_1fe;
  undefined2 uStack_1fa;
  undefined1 auStack_1f8 [492];

  local_220 = "0.0.0.0";
  local_224 = "/etc/dnsd.conf";
  iVar5 = FUN_000911d4(param_2,"vsi:c:t:p:d",&local_220,&local_224,&local_228,&local_22c);
  if (iVar5 << 0x1b < 0) {
    local_244 = FUN_000902da(local_228,1,0xffffffff);
  }
  else {
    local_244 = 0x78;
  }
  if (iVar5 << 0x1a < 0) {
    uVar2 = FUN_000902da(local_22c,1,0xffff);
  }
  else {
    uVar2 = 0x35;
  }
  if (iVar5 << 0x19 < 0) {
    FUN_0001b400(4);
    FUN_000869d8(DAT_000d9a58,1,0x18);
    DAT_000d91b0 = 2;
  }
  local_21c = 0;
  iVar5 = FUN_0001dabc(local_224);
  piVar7 = &local_21c;
  while (iVar6 = FUN_0001d8e8(iVar5,&local_214,0x470202,&DAT_000aa7bc), iVar6 != 0) {
    iVar6 = FUN_0009907e(local_210,&local_218);
    if (iVar6 == 0) {
      FUN_000974ac("error at line %u, skipping",*(undefined4 *)(iVar5 + 0x18));
    }
    else {
      if ((int)(DAT_000d9a98 << 0x1f) < 0) {
        FUN_000974ac("name:%s, ip:%s",local_214,local_210);
      }
      iVar6 = FUN_0008b934(local_214);
      piVar18 = (int *)FUN_000976be(iVar6 + 0x1d);
      *piVar7 = (int)piVar18;
      *(undefined1 *)((int)piVar18 + 0x19) = 0x2e;
      FUN_0008b908((int)piVar18 + 0x1a,local_214);
      FUN_00096512((int)piVar18 + 0x19);
      piVar18[1] = local_218;
      uVar14 = FUN_0009950c();
      FUN_0009d060(piVar18 + 2,".%u.%u.%u.%u",uVar14 & 0xff,(uVar14 & 0xffff) >> 8,
                   (uVar14 & 0xffffff) >> 0x10,uVar14 >> 0x18);
      FUN_00096512(piVar18 + 2);
      piVar7 = piVar18;
    }
  }
  FUN_00090b6e(iVar5);
  iVar5 = local_21c;
  piVar7 = (int *)FUN_0001be38(local_220,uVar2,0,6);
  uVar8 = FUN_00080d04((short)piVar7[1],2,0);
  FUN_00080cf0(uVar8,piVar7 + 1,*piVar7);
  FUN_0009068e(uVar8);
  iVar20 = *piVar7 + 4;
  iVar6 = FUN_000976be(iVar20);
  iVar9 = FUN_000976be(iVar20);
  uVar10 = FUN_00090170(piVar7 + 1);
  FUN_000974ac("accepting UDP packets on %s",uVar10);
  FUN_0008603c(uVar10);
LAB_00073eb8:
  while( true ) {
    while( true ) {
      FUN_0009d99a(iVar9,piVar7,iVar20);
      iVar11 = FUN_0009056a(uVar8,&local_214,0x201,0,iVar6 + 4,iVar9 + 4,*piVar7);
      if (iVar11 - 0xcU < 0x1f5) break;
      FUN_000974ac("packet size %d, ignored",iVar11);
    }
    if ((int)(DAT_000d9a98 << 0x1f) < 0) {
      FUN_000974ac("got UDP packet");
    }
    *(undefined1 *)((int)&local_214 + iVar11) = 0;
    if ((local_210 & 0xffff) != 0) break;
    pcVar12 = "packet has 0 queries, ignored";
LAB_00073f9e:
    FUN_000974ac(pcVar12);
  }
  uVar14 = local_214 >> 0x10;
  uVar13 = FUN_00099060(0x8000);
  if ((uVar14 & uVar13) != 0) {
    pcVar12 = "response packet, ignored";
    goto LAB_00073f9e;
  }
  uVar3 = FUN_00099060(0x8004);
  iVar11 = FUN_0008b934(&uStack_208);
  uVar14 = local_214 >> 0x10;
  puVar19 = auStack_203 + iVar11;
  uVar13 = FUN_00099060(0x7800);
  if ((uVar14 & uVar13) == 0) {
    uVar4 = *(ushort *)((int)auStack_207 + iVar11 + 2);
    uVar14 = FUN_00099060(1);
    if (uVar4 == uVar14) {
      uVar13 = (uint)*(ushort *)((int)auStack_207 + iVar11);
      uVar14 = FUN_00099060(1);
      if ((uVar13 == uVar14) || (uVar14 = FUN_00099060(0xc), uVar13 == uVar14)) {
        for (piVar18 = (int *)iVar5; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          cVar1 = *(char *)((int)piVar18 + 0x19);
          uVar14 = FUN_00099060(1);
          if (uVar13 == uVar14) {
            if (((cVar1 == '\x01') && (*(char *)((int)piVar18 + 0x1a) == '*')) ||
               (iVar15 = FUN_0008b7cc((int)piVar18 + 0x19,&uStack_208), iVar15 == 0)) {
              iVar15 = (int)(piVar18 + 1);
LAB_00074096:
              uVar14 = FUN_00099060(0xc);
              if (uVar13 == uVar14) {
                iVar16 = FUN_0008b934(iVar15);
                uVar14 = iVar16 + 1U & 0xffff;
              }
              else {
                uVar14 = 4;
              }
              if (puVar19 + uVar14 + ((iVar11 + 0xb) - (int)&local_214) < (undefined1 *)0x201) {
                FUN_0009d99a(puVar19,&uStack_208,iVar11 + 5);
                uVar10 = FUN_0009905c(local_244);
                *(undefined4 *)(puVar19 + iVar11 + 5) = uVar10;
                uVar2 = FUN_00099060(uVar14);
                *(undefined2 *)(puVar19 + iVar11 + 9) = uVar2;
                FUN_0009d99a(puVar19 + iVar11 + 0xb,iVar15,uVar14);
                if ((int)(DAT_000d9a98 << 0x1f) < 0) {
                  FUN_000974ac("returning positive reply");
                }
                puVar19 = puVar19 + iVar11 + 0xb + uVar14;
                pcVar12 = (char *)0x0;
                uVar3 = FUN_00099060(0x8400);
                uVar2 = FUN_00099060(1);
                local_210 = CONCAT22(uVar2,(undefined2)local_210);
                goto LAB_0007401a;
              }
              break;
            }
          }
          else if (((cVar1 != '\x01') || (*(char *)((int)piVar18 + 0x1a) != '*')) &&
                  (iVar15 = FUN_00097a30(&uStack_208,piVar18 + 2), iVar15 != 0)) {
            iVar15 = (int)piVar18 + 0x19;
            goto LAB_00074096;
          }
        }
        pcVar12 = "name is not found";
        uVar3 = FUN_00099060(0x8403);
      }
      else {
        pcVar12 = "type is !REQ_A and !REQ_PTR";
      }
    }
    else {
      pcVar12 = "class != 1";
    }
  }
  else {
    pcVar12 = "opcode != 0";
  }
LAB_0007401a:
  uVar4 = FUN_00099060(0xf);
  if ((uVar4 & uVar3) != 0) goto LAB_0007418e;
  goto LAB_0007402a;
LAB_0007418e:
  if ((int)(DAT_000d9a98 << 0x1f) < 0) {
    pcVar17 = "sending error reply";
    if ((DAT_000d9a98 & 2) != 0) {
      pcVar17 = "dropping query";
    }
    FUN_000974ac("%s, %s",pcVar12,pcVar17);
  }
  if (-1 < (int)(DAT_000d9a98 << 0x1e)) {
LAB_0007402a:
    local_214 = CONCAT22(uVar3 | local_214._2_2_,(undefined2)local_214);
    local_20c = 0;
    uVar2 = FUN_00099060(1);
    iVar11 = (int)puVar19 - (int)&local_214;
    local_210 = CONCAT22(local_210._2_2_,uVar2);
    if (0 < iVar11) {
      FUN_000905fc(uVar8,&local_214,iVar11,0,iVar6 + 4,iVar9 + 4,*piVar7);
    }
  }
  goto LAB_00073eb8;
}
