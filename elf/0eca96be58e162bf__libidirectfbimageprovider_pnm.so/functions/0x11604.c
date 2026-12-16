// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、DirectFBErrorString、direct_messages_error、__ctype_b_loc、strtol，使用字符串 "DirectFB/ImageProvider_PNM: couldn\'t get %i …"，并访问全局量 LAB_000116d4，按多分支选择处理路径。
// 名称：FUN_00011604
// 地址：0x11604
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

int FUN_00011604(int *param_1,int param_2)

{
  ushort **ppuVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  int local_74;
  char local_51;
  undefined1 auStack_50 [4];
  uint local_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 local_34;
  int iStack_30;
  undefined1 auStack_2c [8];

  puVar8 = (undefined4 *)*param_1;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)direct_calloc(1,0x50);
    *param_1 = (int)puVar8;
  }
  pcVar7 = *(code **)(param_2 + 0xc);
  *puVar8 = 1;
  puVar8[1] = param_2;
  (*pcVar7)(param_2);
  local_74 = 0;
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  local_3c = 0;
  local_34 = 0;
  iStack_30 = iStack_48 << 8;
  auStack_2c[0] = (undefined1)((uint)iStack_48 >> 0x18);
  iStack_38 = iStack_48;
switchD_00011716_default:
  puVar10 = &local_4c;
  do {
    (**(code **)(puVar8[1] + 0x28))(puVar8[1],1);
    iVar2 = (**(code **)(puVar8[1] + 0x30))(puVar8[1],1,puVar10,auStack_50);
    if (iVar2 != 0) {
      if (iVar2 != 0x192fa3c8) {
        if (-1 < *direct_config << 0x1c) {
          uVar6 = DirectFBErrorString();
          direct_messages_error
                    ("DirectFB/ImageProvider_PNM: couldn\'t get %i bytes from data buffer...\n\t-> %s\n"
                     ,1,uVar6);
        }
        goto LAB_000116d4;
      }
      break;
    }
    puVar9 = (uint *)((int)puVar10 + 1);
    uVar5 = *puVar10;
    if ((byte)uVar5 == 0x23) {
      local_51 = '\0';
      *(byte *)puVar10 = 0;
      goto LAB_000117ea;
    }
    ppuVar1 = __ctype_b_loc();
    if (((*ppuVar1)[(byte)uVar5] & 0x2000) != 0) {
      *(byte *)puVar10 = 0;
      break;
    }
    puVar10 = puVar9;
  } while ((uint *)auStack_2c != puVar9);
  goto LAB_00011708;
  while (local_51 != '\n') {
LAB_000117ea:
    (**(code **)(puVar8[1] + 0x28))(puVar8[1],1);
    iVar2 = (**(code **)(puVar8[1] + 0x30))(puVar8[1],1,&local_51,auStack_50);
    if (iVar2 != 0) {
      if (iVar2 != 0x192fa3c8) {
        if (-1 < *direct_config << 0x1c) {
          uVar6 = DirectFBErrorString();
          direct_messages_error
                    ("DirectFB/ImageProvider_PNM: couldn\'t get %i bytes from data buffer...\n\t-> %s\n"
                     ,1,uVar6);
        }
LAB_000116d4:
        (**(code **)(puVar8[1] + 0x20))(puVar8[1],puVar8 + 9);
        goto LAB_000116de;
      }
      break;
    }
  }
LAB_00011708:
  if ((local_4c & 0xff) != 0) {
    switch(local_74) {
    case 0:
      if ((local_4c & 0xff) != 0x50) goto switchD_000117b0_default;
      uVar5 = local_4c >> 8 & 0xff;
      switch(uVar5) {
      case 0x31:
      case 0x34:
        puVar8[7] = 0;
        break;
      case 0x32:
      case 0x35:
        puVar8[7] = 1;
        local_74 = 1;
        break;
      case 0x33:
      case 0x36:
        puVar8[7] = 2;
        local_74 = 2;
        break;
      default:
        goto switchD_000117b0_default;
      }
      uVar5 = (uint)(uVar5 < 0x34);
      puVar8[8] = uVar5;
      iVar2 = uVar5 + local_74 * 2;
      local_74 = 1;
      uVar6 = *(undefined4 *)(&DAT_00021ea4 + iVar2 * 8);
      puVar8[0xe] = *(undefined4 *)(&DAT_00021ea0 + iVar2 * 8);
      puVar8[0x11] = uVar6;
      break;
    case 1:
      uVar5 = strtol((char *)&local_4c,(char **)0x0,10);
      puVar8[0xb] = uVar5;
      if ((int)uVar5 < 1) goto switchD_000117b0_default;
      if ((puVar8[7] == 0) && ((uVar5 & 7) != 0)) {
        if (*direct_config << 0x1c < 0) goto LAB_0001188a;
        iVar2 = 0x192fa3ae;
        direct_messages_error("DirectFB/ImageProvider_PNM: PBM width must be a multiple of 8.\n");
        goto LAB_000116de;
      }
      local_74 = 2;
      break;
    case 2:
      lVar4 = strtol((char *)&local_4c,(char **)0x0,10);
      puVar8[0xc] = lVar4;
      if (lVar4 < 1) goto switchD_000117b0_default;
      if (puVar8[7] == 0) goto LAB_00011736;
      local_74 = 3;
      break;
    case 3:
      uVar3 = strtoul((char *)&local_4c,(char **)0x0,10);
      puVar8[0xd] = uVar3;
      if ((int)uVar3 < 1) {
switchD_000117b0_default:
        iVar2 = 0x192fa3ad;
      }
      else {
        if ((int)uVar3 < 0x100) {
LAB_00011736:
          puVar8[6] = &LAB_00010b0c_1;
          param_1[7] = (int)&LAB_00010d28_1;
          param_1[8] = (int)&LAB_00010a40_1;
          param_1[5] = (int)&LAB_00010a64_1;
          param_1[6] = (int)&LAB_00010ad0_1;
          return 0;
        }
        if (*direct_config << 0x1c < 0) {
LAB_0001188a:
          iVar2 = 0x192fa3ae;
        }
        else {
          iVar2 = 0x192fa3ae;
          direct_messages_error("DirectFB/ImageProvider_PNM: 2-bytes samples are not supported.\n");
        }
      }
LAB_000116de:
      (**(code **)(param_2 + 0x10))(param_2);
      if (*param_1 != 0) {
        direct_free();
        *param_1 = 0;
      }
      direct_free(param_1);
      return iVar2;
    }
  }
  goto switchD_00011716_default;
}
