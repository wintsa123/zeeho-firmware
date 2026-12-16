// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000398dc、FUN_000e2c4c、FUN_000ed6e4、AddrIsInMem，使用字符串 "write"，并访问全局量 LAB_0003b61a，按多分支选择处理路径。
// 名称：FUN_0003b3e4
// 地址：0x3b3e4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * FUN_0003b3e4(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                  undefined1 param_7,uint param_8)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  char cVar7;
  bool bVar8;
  uint local_40;
  uint uStack_3c;
  char local_30;
  undefined3 uStack_2f;
  undefined2 local_2c;
  undefined1 local_2a;

  param_1[0x101] = param_2;
  FUN_000398dc(param_1 + 0x102,param_6,param_8,0);
  param_1[0x12a] = param_3;
  param_1[299] = param_4;
  param_1[300] = param_5;
  param_1[0x12d] = param_8;
  *(undefined1 *)(param_1 + 0x12f) = param_7;
  *(undefined1 *)((int)param_1 + 0x4bd) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  if (param_8 == 0) {
    return param_1;
  }
  if (param_8 < 10) {
    local_2c = 0x6574;
    local_2a = 0;
    _local_30 = CONCAT31(0x79622d,(char)param_8 + '0');
    FUN_000e2c4c(param_1 + 1,&local_30,0x400);
    *param_1 = *param_1 + param_8 + (param_8 >> 1);
    if ((char)param_1[0x12f] == '\0') goto LAB_0003b61a;
LAB_0003b464:
    piVar5 = param_1 + 1;
    if ((char)*piVar5 != '\0') {
      FUN_000e2c4c(piVar5,"-",0x400);
    }
    FUN_000e2c4c(piVar5,"write",0x400);
    *param_1 = *param_1 + 0x14;
  }
  else {
    FUN_000e2c4c(param_1 + 1,"multi-byte",0x400);
    *param_1 = *param_1 + 0xf;
    if ((char)param_1[0x12f] != '\0') goto LAB_0003b464;
LAB_0003b61a:
    piVar5 = param_1 + 1;
    if ((char)*piVar5 != '\0') {
      FUN_000e2c4c(piVar5,"-",0x400);
    }
    FUN_000e2c4c(piVar5,"read",0x400);
    *param_1 = *param_1 + 1;
  }
  piVar5 = param_1 + 1;
  param_1[0x12e] = (int)"unknown-crash";
  if (0x1fffffff < param_6) {
    bVar8 = DAT_0015e9f4 != 0 && DAT_0015e9f4 <= param_6;
    if (bVar8) {
      if (DAT_0015e9f8 < param_6) {
        local_40 = (DAT_0015e9fc >> 3) + 0x20000001;
        uStack_3c = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
        bVar6 = uStack_3c == 0;
        if (uStack_3c == 0) {
          bVar6 = local_40 <= param_6;
        }
        if (DAT_0015e9fc < param_6) {
          bVar6 = false;
        }
        if (!bVar6) {
          if (DAT_0015ae8a != '\0') {
            return param_1;
          }
          goto LAB_0003b79e;
        }
LAB_0003b942:
        if (DAT_0015e9f8 < param_6) {
          local_40 = (DAT_0015e9fc >> 3) + 0x20000001;
          uStack_3c = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
          bVar8 = uStack_3c == 0;
          if (uStack_3c == 0) {
            bVar8 = local_40 <= param_6;
          }
          if (DAT_0015e9fc < param_6 || !bVar8) {
            cVar7 = DAT_0015ae8a;
            if (DAT_0015ae8a != '\0') goto LAB_0003b6fc;
            if (DAT_0015e9f4 == 0) goto LAB_0003b6d6;
            goto LAB_0003b7cc;
          }
        }
      }
    }
    else {
      local_40 = (DAT_0015e9fc >> 3) + 0x20000001;
      uStack_3c = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
      bVar6 = uStack_3c == 0;
      if (uStack_3c == 0) {
        bVar6 = local_40 <= param_6;
      }
      if (DAT_0015e9fc < param_6) {
        bVar6 = false;
      }
      if (!bVar6) {
        if (DAT_0015ae8a != '\0') {
          return param_1;
        }
        if (DAT_0015e9f4 == 0) {
          if (param_6 < 0x24000000) {
            return param_1;
          }
          uVar1 = local_40 >> 3 | uStack_3c << 0x1d;
          cVar7 = 0xe0000000 < uVar1;
          if (0xe0000000 >= uVar1 && uVar1 + 0x1fffffff < param_6) {
            return param_1;
          }
LAB_0003b6d6:
          if (param_6 < 0x24000000) goto LAB_0003b6fc;
LAB_0003b6dc:
          uVar1 = local_40 >> 3 | uStack_3c << 0x1d;
          cVar7 = 0xe0000000 < uVar1;
          if (0xe0000000 >= uVar1 && uVar1 + 0x1fffffff < param_6) {
LAB_0003b6fc:
                    /* WARNING: Subroutine does not return */
            FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_mapping.h"
                         ,0x179,"((AddrIsInMem(p))) != (0)",cVar7,0,0);
          }
        }
        else {
LAB_0003b79e:
          if (DAT_0015e9f4 >> 3 < 0xe0000001 && (DAT_0015e9f4 >> 3) + 0x1fffffff < param_6) {
            if ((0xdffffffe < DAT_0015e9f8 >> 3 || param_6 < (DAT_0015e9f8 >> 3) + 0x20000001) ||
               (DAT_0015e9f4 - 1 < param_6)) {
              if (param_6 < DAT_0015e9f8 + 1) {
                return param_1;
              }
              uVar1 = local_40 >> 3 | uStack_3c << 0x1d;
              if (uVar1 < 0xe0000001 && uVar1 + 0x1fffffff < param_6) {
                return param_1;
              }
            }
          }
          else if (param_6 < 0x24000000) {
            return param_1;
          }
          if (bVar8) goto LAB_0003b942;
LAB_0003b7cc:
          cVar7 = 0xe0000000 < DAT_0015e9f4 >> 3;
          if ((bool)cVar7 || param_6 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
            if (param_6 < 0x24000000) goto LAB_0003b6fc;
          }
          else {
            cVar7 = 0xdffffffe < DAT_0015e9f8 >> 3;
            bVar8 = !(bool)cVar7;
            if (!(bool)cVar7) {
              bVar8 = (DAT_0015e9f8 >> 3) + 0x20000001 <= param_6;
            }
            if ((!bVar8) || (DAT_0015e9f4 - 1 < param_6)) {
              if (param_6 < DAT_0015e9f8 + 1) goto LAB_0003b6fc;
              goto LAB_0003b6dc;
            }
          }
        }
      }
    }
  }
  param_6 = param_6 >> 3;
  pcVar2 = (char *)(param_6 + 0x20000000);
  cVar7 = *pcVar2;
  if (cVar7 == '\0') {
    if (8 < (uint)param_1[0x12d]) {
      cVar7 = *(char *)(param_6 + 0x20000001);
      pcVar2 = (char *)(param_6 + 0x20000001);
      goto LAB_0003b4ac;
    }
    *(undefined1 *)((int)param_1 + 0x4bd) = 0;
switchD_0003b4c6_caseD_ad:
    if ((char)param_1[1] == '\0') {
      FUN_000e2c4c(piVar5,"unknown-crash",0x400);
      return param_1;
    }
    iVar4 = 0;
    pcVar3 = "unknown-crash";
    goto LAB_0003b9d6;
  }
LAB_0003b4ac:
  if ('\0' < cVar7) {
    cVar7 = pcVar2[1];
    pcVar2 = pcVar2 + 1;
  }
  *(char *)((int)param_1 + 0x4bd) = cVar7;
  switch(cVar7) {
  case -0x54:
  case -6:
    cVar7 = pcVar2[-1];
    pcVar3 = "heap-buffer-overflow";
    param_1[0x12e] = (int)"heap-buffer-overflow";
    if (-1 < cVar7) goto LAB_0003b84c;
LAB_0003b894:
    cVar7 = pcVar2[1];
    iVar4 = 10;
    goto joined_r0x0003b58a;
  default:
    goto switchD_0003b4c6_caseD_ad;
  case -0x45:
    iVar4 = 10;
    pcVar3 = "intra-object-overflow";
    param_1[0x12e] = (int)"intra-object-overflow";
    break;
  case -0x36:
  case -0x35:
    cVar7 = pcVar2[-1];
    pcVar3 = "dynamic-stack-buffer-overflow";
    param_1[0x12e] = (int)"dynamic-stack-buffer-overflow";
    if (cVar7 < '\0') goto LAB_0003b582;
    goto LAB_0003b81e;
  case -0xf:
    cVar7 = pcVar2[-1];
    pcVar3 = "stack-buffer-underflow";
    param_1[0x12e] = (int)"stack-buffer-underflow";
    goto joined_r0x0003b81a;
  case -0xe:
  case -0xd:
    cVar7 = pcVar2[-1];
    pcVar3 = "stack-buffer-overflow";
    param_1[0x12e] = (int)"stack-buffer-overflow";
joined_r0x0003b81a:
    if (cVar7 < '\0') {
LAB_0003b582:
      cVar7 = pcVar2[1];
      iVar4 = 0x19;
joined_r0x0003b58a:
      if (cVar7 < '\0') {
        if ((char)param_1[1] != '\0') {
          FUN_000e2c4c(piVar5,"-",0x400);
        }
        FUN_000e2c4c(piVar5,pcVar3,0x400);
        *param_1 = *param_1 + iVar4;
        if ((char)param_1[1] != '\0') {
          FUN_000e2c4c(piVar5,"-",0x400);
        }
        FUN_000e2c4c(piVar5,"far-from-bounds",0x400);
        *param_1 = *param_1 + 10;
        return param_1;
      }
    }
    else {
LAB_0003b81e:
      iVar4 = 0x19;
    }
    break;
  case -0xb:
    pcVar3 = "stack-use-after-return";
    param_1[0x12e] = (int)"stack-use-after-return";
    if ((char)param_1[0x12f] == '\0') {
      iVar4 = 0x30;
    }
    else {
      iVar4 = 0x1e;
    }
    break;
  case -10:
    iVar4 = 1;
    pcVar3 = "initialization-order-fiasco";
    param_1[0x12e] = (int)"initialization-order-fiasco";
    break;
  case -9:
    iVar4 = 0x14;
    pcVar3 = "use-after-poison";
    param_1[0x12e] = (int)"use-after-poison";
    break;
  case -8:
    iVar4 = 10;
    pcVar3 = "stack-use-after-scope";
    param_1[0x12e] = (int)"stack-use-after-scope";
    break;
  case -7:
    cVar7 = pcVar2[-1];
    pcVar3 = "global-buffer-overflow";
    param_1[0x12e] = (int)"global-buffer-overflow";
    if (cVar7 < '\0') goto LAB_0003b894;
LAB_0003b84c:
    iVar4 = 10;
    break;
  case -4:
    iVar4 = 10;
    pcVar3 = "container-overflow";
    param_1[0x12e] = (int)"container-overflow";
    break;
  case -3:
    pcVar3 = "heap-use-after-free";
    param_1[0x12e] = (int)"heap-use-after-free";
    if ((char)param_1[0x12f] == '\0') {
      iVar4 = 0x26;
    }
    else {
      iVar4 = 0x14;
    }
  }
  if ((char)param_1[1] == '\0') {
    FUN_000e2c4c(piVar5,pcVar3,0x400);
    *param_1 = iVar4 + *param_1;
  }
  else {
LAB_0003b9d6:
    FUN_000e2c4c(piVar5,"-",0x400);
    FUN_000e2c4c(piVar5,pcVar3,0x400);
    *param_1 = *param_1 + iVar4;
  }
  return param_1;
}
