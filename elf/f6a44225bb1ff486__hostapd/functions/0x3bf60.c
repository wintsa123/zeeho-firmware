// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034404、FUN_00033bd0、FUN_0003bf14、memcmp、FUN_0003ab8c，使用字符串 "Accounting"，并访问全局量 LAB_0003bfc0，根据条件分支处理。
// 名称：FUN_0003bf60
// 地址：0x3bf60
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0003bf60(undefined4 *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  sockaddr *psVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  sockaddr *psVar17;
  char *pcVar18;
  socklen_t __len;
  sockaddr *psVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  socklen_t local_d8;
  sockaddr local_d4;
  undefined1 local_c4 [8];
  char local_bc [8];
  sockaddr local_b4;
  sockaddr local_a4;
  char acStack_94 [4];
  undefined4 local_90;
  undefined4 uStack_8c;
  sockaddr local_88;
  char acStack_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;
  char acStack_6c [72];

  uVar20._0_1_ = '\0';
  uVar20._1_1_ = '\0';
  uVar20._2_1_ = '\0';
  uVar20._3_1_ = '\0';
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar16 = *param_1;
  iVar15 = param_1[1];
  local_b4.sa_family = 0;
  local_b4.sa_data[0] = '\0';
  local_b4.sa_data[1] = '\0';
  if (param_6 == 0) {
    pcVar18 = "Accounting";
  }
  else {
    pcVar18 = "Authentication";
  }
  local_b4.sa_data._2_4_ = uVar5;
  local_b4.sa_data._6_4_ = uVar9;
  local_b4.sa_data._10_4_ = uVar21;
  uVar2 = FUN_00034404(param_2,acStack_6c,0x32);
  FUN_00033bd0(uVar16,0,4,2,"%s server %s:%d",pcVar18,uVar2,param_2[5]);
  if (param_3 != (int *)0x0) {
    if (param_2 == param_3) {
      if (param_6 != 0) {
LAB_0003bfc0:
        FUN_0003bf14(param_1,1);
      }
    }
    else {
      sVar4 = param_2[7];
      if ((sVar4 != param_3[7]) ||
         (iVar11 = memcmp((void *)param_2[6],(void *)param_3[6],sVar4), iVar11 != 0)) {
        if (param_6 != 0) goto LAB_0003bfc0;
        iVar11 = param_2[6];
        for (iVar6 = param_1[0xc]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x34)) {
          if (*(int *)(iVar6 + 0xc) == 1) {
            *(int *)(iVar6 + 0x2c) = iVar11;
            *(size_t *)(iVar6 + 0x30) = sVar4;
            FUN_0003ab8c(*(undefined4 *)(iVar6 + 8),iVar11,sVar4);
          }
        }
      }
    }
  }
  iVar6 = param_1[0xc];
  for (iVar11 = iVar6; (param_3 != (int *)0x0 && (iVar11 != 0)); iVar11 = *(int *)(iVar11 + 0x34)) {
    if (param_6 == 0) {
      if (*(int *)(iVar11 + 0xc) == 1) goto LAB_0003c018;
    }
    else if (*(int *)(iVar11 + 0xc) == 0) {
LAB_0003c018:
      *(undefined4 *)(iVar11 + 0x20) = 6;
      *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x10) + 3;
      *(undefined4 *)(iVar11 + 0x18) = 0;
    }
  }
  if (iVar6 != 0) {
    FUN_00032538(0x3c769,param_1,0);
    FUN_0003247e(3,0,0x3c769,param_1,0);
  }
  iVar11 = *param_2;
  if (iVar11 == 2) {
    local_d4.sa_data._2_4_ = param_2[1];
    psVar17 = &local_d4;
    __len = 0x10;
    local_d4.sa_data[6] = '\0';
    local_d4.sa_data[7] = '\0';
    local_d4.sa_data[8] = '\0';
    local_d4.sa_data[9] = '\0';
    local_d4.sa_data[10] = '\0';
    local_d4.sa_data[0xb] = '\0';
    local_d4.sa_data[0xc] = '\0';
    local_d4.sa_data[0xd] = '\0';
    local_d4.sa_data._0_2_ =
         (ushort)((param_2[5] & 0xffU) << 8) | (ushort)((uint)param_2[5] >> 8) & 0xff;
    local_d4.sa_family = 2;
    iVar6 = param_4;
  }
  else {
    if (iVar11 != 10) {
      return 0xffffffff;
    }
    uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_90 = 0;
    piVar3 = param_2 + 1;
    local_a4.sa_data._6_4_ = uVar5;
    local_a4.sa_data._10_4_ = uVar9;
    acStack_94 = (char  [4])uVar21;
    psVar17 = &local_a4;
    do {
      psVar10 = (sockaddr *)(psVar17->sa_data + 6);
      iVar6 = *piVar3;
      piVar12 = piVar3 + 2;
      iVar7 = piVar3[1];
      psVar10->sa_family = (short)iVar6;
      psVar10->sa_data[0] = (char)((uint)iVar6 >> 0x10);
      psVar10->sa_data[1] = (char)((uint)iVar6 >> 0x18);
      *(int *)(psVar17->sa_data + 10) = iVar7;
      piVar3 = piVar12;
      psVar17 = psVar10;
    } while (piVar12 != param_2 + 5);
    psVar17 = &local_a4;
    __len = 0x1c;
    local_a4.sa_data._0_2_ =
         (ushort)((param_2[5] & 0xffU) << 8) | (ushort)((uint)param_2[5] >> 8) & 0xff;
    local_a4.sa_family = 10;
    iVar6 = param_5;
    local_a4.sa_data._2_4_ = uVar20;
  }
  if (iVar6 < 0) {
    FUN_000337a0(3,"RADIUS: No server socket available (af=%d sock=%d sock6=%d auth=%d",iVar11,
                 param_4,param_5,param_6);
    return 0xffffffff;
  }
  iVar11 = connect(iVar6,&local_b4,0x10);
  if (iVar11 < 0) {
    piVar3 = __errno_location();
    pcVar18 = strerror(*piVar3);
    FUN_000337a0(3,"disconnect[radius]: %s",pcVar18);
  }
  pcVar18 = *(char **)(iVar15 + 0x38);
  if ((pcVar18 != (char *)0x0) && (*pcVar18 != '\0')) {
    sVar4 = strlen(pcVar18);
    iVar11 = setsockopt(iVar6,1,0x19,pcVar18,sVar4);
    if (iVar11 < 0) {
      piVar3 = __errno_location();
      pcVar18 = strerror(*piVar3);
      pcVar8 = "RADIUS: setsockopt[SO_BINDTODEVICE]: %s";
      uVar16 = 5;
    }
    else {
      pcVar18 = *(char **)(iVar15 + 0x38);
      uVar16 = 2;
      pcVar8 = "RADIUS: Bound client socket to device: %s";
    }
    FUN_000337a0(uVar16,pcVar8,pcVar18);
  }
  if (*(int *)(iVar15 + 0x34) != 0) {
    if (*(int *)(iVar15 + 0x20) == 2) {
      local_c4._4_4_ = *(in_addr_t *)(iVar15 + 0x24);
      psVar10 = (sockaddr *)local_c4;
      local_bc[0] = '\0';
      local_bc[1] = '\0';
      local_bc[2] = '\0';
      local_bc[3] = '\0';
      local_bc[4] = '\0';
      local_bc[5] = '\0';
      local_bc[6] = '\0';
      local_bc[7] = '\0';
      local_d8 = 0x10;
      local_c4._0_2_ = 2;
      local_c4[2] = '\0';
      local_c4[3] = '\0';
    }
    else {
      if (*(int *)(iVar15 + 0x20) != 10) {
        return 0xffffffff;
      }
      uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_74 = 0;
      puVar13 = (undefined4 *)(iVar15 + 0x24);
      local_88.sa_data._6_4_ = uVar5;
      local_88.sa_data._10_4_ = uVar9;
      acStack_78 = (char  [4])uVar21;
      psVar10 = &local_88;
      do {
        psVar19 = (sockaddr *)(psVar10->sa_data + 6);
        uVar5 = *puVar13;
        puVar14 = puVar13 + 2;
        uVar9 = puVar13[1];
        psVar19->sa_family = (short)uVar5;
        psVar19->sa_data[0] = (char)((uint)uVar5 >> 0x10);
        psVar19->sa_data[1] = (char)((uint)uVar5 >> 0x18);
        *(undefined4 *)(psVar10->sa_data + 10) = uVar9;
        puVar13 = puVar14;
        psVar10 = psVar19;
      } while (puVar14 != (undefined4 *)(iVar15 + 0x34));
      psVar10 = &local_88;
      local_88.sa_family = 10;
      local_88.sa_data[0] = '\0';
      local_88.sa_data[1] = '\0';
      local_d8 = 0x1c;
      local_88.sa_data._2_4_ = uVar20;
    }
    iVar15 = bind(iVar6,psVar10,local_d8);
    if (iVar15 < 0) {
      piVar3 = __errno_location();
      pcVar18 = strerror(*piVar3);
      pcVar8 = "bind[radius]: %s";
      goto LAB_0003c186;
    }
  }
  iVar15 = connect(iVar6,psVar17,__len);
  if (iVar15 < 0) {
    piVar3 = __errno_location();
    pcVar18 = strerror(*piVar3);
    pcVar8 = "connect[radius]: %s";
LAB_0003c186:
    FUN_000337a0(3,pcVar8,pcVar18);
    return 0xffffffff;
  }
  if (*param_2 == 2) {
    local_d8 = 0x10;
    iVar15 = getsockname(iVar6,(sockaddr *)local_c4,&local_d8);
    if (iVar15 != 0) goto LAB_0003c1b6;
    pcVar18 = inet_ntoa((in_addr)local_c4._4_4_);
    uVar1 = local_c4._2_2_;
  }
  else {
    if (*param_2 != 10) goto LAB_0003c1b6;
    local_d8 = 0x1c;
    iVar15 = getsockname(iVar6,&local_88,&local_d8);
    if (iVar15 != 0) goto LAB_0003c1b6;
    pcVar18 = inet_ntop(10,local_88.sa_data + 6,acStack_6c,0x32);
    uVar1 = local_88.sa_data._0_2_;
  }
  FUN_000337a0(2,"RADIUS local address: %s:%u",pcVar18,uVar1 << 8 | uVar1 >> 8);
LAB_0003c1b6:
  if (param_6 == 0) {
    param_1[7] = iVar6;
    return 0;
  }
  param_1[6] = iVar6;
  return 0;
}
