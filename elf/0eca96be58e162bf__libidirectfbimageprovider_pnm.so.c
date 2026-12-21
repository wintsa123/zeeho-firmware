void _DT_INIT(void)

{
  FUN_00010960();
  return;
}

void dfb_surface_lock_buffer(void)

{
  dfb_surface_lock_buffer();
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void dfb_surface_unlock_buffer(void)

{
  dfb_surface_unlock_buffer();
  return;
}

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}

void dfb_scale_linear_32(void)

{
  dfb_scale_linear_32();
  return;
}

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}

void DirectFBErrorString(void)

{
  DirectFBErrorString();
  return;
}

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;

  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}

void direct_calloc(void)

{
  direct_calloc();
  return;
}

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;

  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}

void dfb_copy_buffer_32(void)

{
  dfb_copy_buffer_32();
  return;
}

void direct_malloc(void)

{
  direct_malloc();
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void direct_free(void)

{
  direct_free();
  return;
}

void processEntry IDirectFBImageProvider_PNM_dtor(void)

{
  (*(code *)&LAB_000108a4)(&PTR_s_HxDpG_00022070);
  return;
}

void IDirectFBImageProvider_PNM_ctor(void)

{
  (*(code *)&LAB_00010908)(&PTR_s_HxDpG_00022070);
  return;
}

void FUN_00010960(void)

{
  __gmon_start__();
  return;
}

void FUN_00010984(void)

{
  return;
}

void FUN_000109b0(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00022088 == '\0') {
    __cxa_finalize(PTR_LOOP_0002206c);
    FUN_00010984();
    DAT_00022088 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010b18(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}

int FUN_00010b34(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  uint local_1c [2];

  (**(code **)(*(int *)(param_1 + 4) + 0x28))(*(int *)(param_1 + 4),*(int *)(param_1 + 0x2c) * 3);
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x30))
                    (*(int *)(param_1 + 4),*(int *)(param_1 + 0x2c) * 3,param_2,local_1c);
  if (iVar1 == 0) {
    local_1c[0] = local_1c[0] / 3;
    if (local_1c[0] != 0) {
      puVar6 = (uint *)(param_2 + local_1c[0] * 4);
      pbVar3 = param_2 + local_1c[0] * 3;
      do {
        pbVar4 = pbVar3 + -3;
        puVar6 = puVar6 + -1;
        *puVar6 = (uint)pbVar3[-2] << 8 | (uint)*pbVar4 << 0x10 | (uint)pbVar3[-1] | 0xff000000;
        pbVar3 = pbVar4;
      } while (param_2 != pbVar4);
    }
  }
  else if (iVar1 != 0x192fa3c8) {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    iVar5 = *(int *)(param_1 + 0x2c);
    uVar2 = DirectFBErrorString();
    direct_messages_error
              ("DirectFB/ImageProvider_PNM: couldn\'t get %i bytes from data buffer...\n\t-> %s\n",
               iVar5 * 3,uVar2);
    return iVar1;
  }
  return 0;
}

int FUN_00010be8(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_1c [2];

  (**(code **)(*(int *)(param_1 + 4) + 0x28))(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x2c))
  ;
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x30))
                    (*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x2c),param_2,local_1c);
  if (iVar1 == 0) {
    pbVar2 = (byte *)(param_2 + local_1c[0]);
    puVar4 = (uint *)(param_2 + local_1c[0] * 4);
    do {
      pbVar2 = pbVar2 + -1;
      uVar5 = (uint)*pbVar2;
      puVar4 = puVar4 + -1;
      *puVar4 = uVar5 << 0x10 | uVar5 << 0x18 | uVar5 | uVar5 << 8;
    } while( true );
  }
  if (iVar1 == 0x192fa3c8) {
    iVar1 = 0;
  }
  else if (-1 < *direct_config << 0x1c) {
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = DirectFBErrorString();
    direct_messages_error
              ("DirectFB/ImageProvider_PNM: couldn\'t get %i bytes from data buffer...\n\t-> %s\n",
               uVar6,uVar3);
    return iVar1;
  }
  return iVar1;
}

undefined4 FUN_00011598(int param_1)

{
  ushort **ppuVar1;
  undefined4 uVar2;

  if (5 < *(byte *)(param_1 + 1) - 0x31) {
    return 0x192fa3ad;
  }
  ppuVar1 = __ctype_b_loc();
  uVar2 = 0x192fa3ad;
  if (((*ppuVar1)[*(byte *)(param_1 + 2)] & 0x2000) != 0) {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_000115cc(int *param_1)

{
  int iVar1;

  iVar1 = direct_calloc(1,0x2c);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    direct_messages_warn("Allocate","idirectfbimageprovider_pnm.c",0x50,"out of memory");
    return 0;
  }
  return 0;
}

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

void _DT_FINI(void)

{
  return;
}
