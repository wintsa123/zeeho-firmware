// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00044718、FUN_00034ac0、FUN_00034ae4、FUN_000204c8，使用字符串 "DPP: Could not initialize PFS"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_000c11d0
// 地址：0xc11d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c11d0(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined *puVar8;
  void *__src;
  code *pcVar9;
  void *__src_00;
  int iVar10;
  size_t sVar11;
  char *__src_01;
  char *__src_02;
  int iVar12;
  void *__dest;
  void *__dest_00;
  undefined1 *local_2d0 [2];
  int local_2c8;
  undefined4 local_2c4;
  undefined4 local_2bc;
  undefined4 local_28c;
  void *local_284;
  int local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_264;
  undefined4 local_23c;
  int local_22c;
  undefined4 local_224;
  undefined4 local_220;
  uint local_200;
  undefined1 auStack_1c8 [24];
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_13c;
  byte local_b0;
  byte local_af;
  byte local_ae;
  byte local_9b;

  iVar10 = *(int *)(param_1 + 0xf4);
  memset(local_2d0,0,0x108);
  if (((((*(int *)(param_1 + 0x11c) == 0x800000) && (iVar10 != 0)) &&
       (*(int *)(iVar10 + 0x370) != 0)) &&
      ((*(int *)(iVar10 + 0x38c) != 2 && (*(int *)(iVar10 + 0x390) == 0)))) &&
     ((iVar7 = FUN_00044718(*(undefined4 *)(param_1 + 0x1b0)), iVar7 != 0 &&
      ((int)((uint)*(byte *)(iVar7 + 0x68) << 0x1e) < 0)))) {
    FUN_00034ac0(*(undefined4 *)(param_1 + 0x102c));
    iVar7 = FUN_00034ae4(*(undefined4 *)(iVar10 + 0x370),*(undefined4 *)(iVar10 + 0x374));
    *(int *)(param_1 + 0x102c) = iVar7;
    if (iVar7 == 0) {
      FUN_000204c8(2,"DPP: Could not initialize PFS");
    }
    else {
      sVar11 = *(size_t *)(*(int *)(iVar7 + 8) + 4);
      if (*(int *)(param_1 + 0x994) + sVar11 < 0x5dd) {
        memcpy((void *)(param_1 + 0x3b8 + *(int *)(param_1 + 0x994)),
               *(void **)(*(int *)(iVar7 + 8) + 8),sVar11);
        *(int *)(param_1 + 0x994) =
             *(int *)(param_1 + 0x994) + *(int *)(*(int *)(*(int *)(param_1 + 0x102c) + 8) + 4);
      }
      else {
        FUN_000204c8(5,"DPP: Not enough buffer room for own Association Request frame elements");
        FUN_00034ac0(*(undefined4 *)(param_1 + 0x102c));
        *(undefined4 *)(param_1 + 0x102c) = 0;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x10ac) = 0;
  iVar7 = FUN_0001f690(*(undefined4 *)(param_1 + 0xfc),0x55);
  if ((iVar7 != 0) && (*(char *)(param_1 + 0x10a8) != '\0')) {
    iVar7 = FUN_00020e90(*(int *)(param_1 + 0x10a4) + 0xd);
    if (iVar7 == 0) {
      FUN_000204c8(3,"MSCS: Failed to allocate MSCS IE");
    }
    else {
      FUN_000233b0(param_1 + 0x1064,iVar7);
      if ((uint)(*(int *)(param_1 + 0x994) + *(int *)(iVar7 + 4)) < 0x5dd) {
        FUN_00020888(1,"MSCS IE",*(undefined4 *)(iVar7 + 8));
        sVar11 = *(size_t *)(iVar7 + 4);
        memcpy((void *)(param_1 + 0x3b8 + *(int *)(param_1 + 0x994)),*(void **)(iVar7 + 8),sVar11);
        *(size_t *)(param_1 + 0x994) = *(int *)(param_1 + 0x994) + sVar11;
      }
      FUN_00020f40(iVar7);
    }
  }
  if ((iVar10 != 0) && (*(int *)(iVar10 + 0x3a4) != 0)) {
    iVar7 = FUN_000c468c(param_1 + 0x3b8 + *(int *)(param_1 + 0x994),
                         0x5dc - *(int *)(param_1 + 0x994),0x80);
    if (iVar7 == 0) {
      FUN_000204c8(5,"Multi-AP: Failed to build Multi-AP IE");
      return;
    }
    *(int *)(param_1 + 0x994) = iVar7 + *(int *)(param_1 + 0x994);
  }
  local_2c8 = param_1 + 0x390;
  local_2c4 = *(undefined4 *)(param_1 + 0x3b0);
  local_2bc = *(undefined4 *)(param_1 + 0x3b4);
  if (iVar10 == 0) {
    local_28c = 0xffffffff;
  }
  else {
    local_28c = *(undefined4 *)(iVar10 + 0x94);
  }
  local_280 = *(int *)(param_1 + 0x994);
  if (local_280 == 0) {
    local_284 = (void *)0x0;
  }
  else {
    local_284 = (void *)(param_1 + 0x3b8);
  }
  local_2d0[0] = param_3;
  FUN_00020888(2,"SME: Association Request IEs");
  local_278 = *(undefined4 *)(param_1 + 0x110);
  local_274 = *(undefined4 *)(param_1 + 0x118);
  local_270 = *(undefined4 *)(param_1 + 0x124);
  local_26c = *(undefined4 *)(param_1 + 0x11c);
  local_27c = *(undefined4 *)(param_1 + 0x120);
  if ((param_4 == 2) && (*(int *)(param_1 + 0x9a4) != 0)) {
    iVar7 = FUN_000c45b4(*(int *)(param_1 + 0x9a4),*(undefined4 *)(param_1 + 0x9a8),0x39);
    if (iVar7 == 0) {
      if (*(int *)(param_1 + 0x9a4) != 0) {
        __src_00 = (void *)(param_1 + 0x3b8);
        iVar12 = param_1 + 0x994;
        FUN_000c0b28(__src_00,iVar12,0x30);
        FUN_000c0b28(__src_00,iVar12,0x36);
        FUN_000c0b28(__src_00,iVar12,0x37);
        iVar7 = FUN_000c45b4(__src_00,*(undefined4 *)(param_1 + 0x994),0x46);
        if (iVar7 == 0) {
          __src = (void *)0x0;
          sVar11 = 0;
        }
        else {
          sVar11 = *(byte *)(iVar7 + 1) + 2;
          __src = (void *)FUN_00025314(iVar7,sVar11);
          FUN_000c0b28(__src_00,iVar12,0x46);
        }
        FUN_00020888(2,"SME: Association Request IEs after FT IE removal",__src_00,
                     *(undefined4 *)(param_1 + 0x994));
        if (0x5dc < *(size_t *)(param_1 + 0x994) + *(int *)(param_1 + 0x9a8) + sVar11) {
          FUN_000204c8(5,"SME: Not enough buffer room for FT IEs in Association Request frame");
          free(__src);
          return;
        }
        memmove((void *)(*(int *)(param_1 + 0x9a8) + sVar11 + (int)__src_00),__src_00,
                *(size_t *)(param_1 + 0x994));
        __src_01 = *(char **)(param_1 + 0x9a4);
        iVar7 = *(int *)(param_1 + 0x9a8);
        if (*__src_01 == '0') {
          memcpy(__src_00,__src_01,(byte)__src_01[1] + 2);
          __src_02 = __src_01 + (byte)__src_01[1] + 2;
          __dest = (void *)((int)__src_00 + (byte)__src_01[1] + 2);
        }
        else {
          __src_02 = __src_01;
          __dest = __src_00;
        }
        __dest_00 = __dest;
        if (__src != (void *)0x0) {
          __dest_00 = (void *)((int)__dest + sVar11);
          memcpy(__dest,__src,sVar11);
          free(__src);
        }
        memcpy(__dest_00,__src_02,(size_t)(__src_01 + (iVar7 - (int)__src_02)));
        local_280 = *(int *)(param_1 + 0x994) + *(int *)(param_1 + 0x9a8) + sVar11;
        *(int *)(param_1 + 0x994) = local_280;
        local_284 = __src_00;
        FUN_00020888(2,"SME: Association Request IEs after FT override",__src_00);
      }
    }
    else {
      FUN_000204c8(3,"SME: Linux kernel workaround - do not try to include additional IEs with RIC")
      ;
      local_284 = *(void **)(param_1 + 0x9a4);
      local_280 = *(int *)(param_1 + 0x9a8);
    }
  }
  local_23c = *(undefined4 *)(param_1 + 0x998);
  local_200 = *(byte *)(param_1 + 0xe24) & 1;
  if (*(int *)(param_1 + 0x9b4) != 0) {
    local_22c = param_1 + 0x9ac;
  }
  uVar1 = *local_2d0[0];
  uVar2 = local_2d0[0][1];
  uVar3 = local_2d0[0][2];
  uVar4 = local_2d0[0][3];
  uVar5 = local_2d0[0][4];
  uVar6 = local_2d0[0][5];
  local_264 = param_2;
  if (local_2c8 == 0) {
    puVar8 = &DAT_00157976;
  }
  else {
    puVar8 = (undefined *)FUN_0001fc60(local_2c8,local_2c4);
  }
  FUN_00020a34(param_1,3,
               "Trying to associate with %02x:%02x:%02x:%02x:%02x:%02x (SSID=\'%s\' freq=%d MHz)",
               uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,puVar8,local_2bc);
  FUN_000ccbc0(param_1,5);
  if ((local_284 == (void *)0x0) ||
     (iVar7 = FUN_000c3126(local_284,local_280,auStack_1c8,0), iVar7 < 0)) {
    FUN_00020a34(param_1,2,"SME: Could not parse own IEs?!");
    memset(auStack_1c8,0,0x1a0);
  }
  if (local_1ac == 0) {
    if (local_1b0 == 0) {
      if (local_13c == 0) {
        local_1ac = 0;
        iVar7 = 0;
        goto LAB_000c1476;
      }
      local_27c = 8;
      local_1ac = local_13c;
      local_af = local_9b;
    }
    else {
      local_27c = 1;
      local_1ac = local_1b0;
      local_af = local_b0;
    }
  }
  else {
    local_27c = 2;
  }
  iVar7 = local_af + 2;
  local_1ac = local_1ac + -2;
LAB_000c1476:
  FUN_000432d8(*(undefined4 *)(param_1 + 0x1b0),local_1ac,iVar7);
  if (local_1a8 == 0) {
    local_1a8 = 0;
    iVar7 = 0;
  }
  else {
    local_1a8 = local_1a8 + -2;
    iVar7 = local_ae + 2;
  }
  FUN_000433a0(*(undefined4 *)(param_1 + 0x1b0),local_1a8,iVar7);
  if ((iVar10 != 0) && (*(int *)(iVar10 + 0x2b8) != 0)) {
    local_224 = 1;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x378) == 0) {
    local_220 = 0xffffffff;
  }
  else {
    local_220 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x37c);
  }
  pcVar9 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x28);
  if ((pcVar9 == (code *)0x0) ||
     (iVar10 = (*pcVar9)(*(undefined4 *)(param_1 + 0x128),local_2d0), iVar10 < 0)) {
    FUN_00020a34(param_1,3,"SME: Association request to the driver failed");
    FUN_000cca0c(param_1,param_1 + 0xe2);
    FUN_000ccbc0(param_1,0);
    *(undefined4 *)(param_1 + 0xe2) = 0;
    *(undefined2 *)(param_1 + 0xe6) = 0;
  }
  else {
    FUN_000256e6(5,0,&DAT_000c0f8d,param_1,0);
  }
  return;
}
