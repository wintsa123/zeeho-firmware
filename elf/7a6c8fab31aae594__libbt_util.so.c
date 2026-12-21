void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

__int32_t ** __ctype_toupper_loc(void)

{
  __int32_t **pp_Var1;

  pp_Var1 = __ctype_toupper_loc();
  return pp_Var1;
}

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;

  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

void BT_GL_Malloc(void)

{
  BT_GL_Malloc();
  return;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;

  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

void logsystem_get_level(void)

{
  logsystem_get_level();
  return;
}

void bdcmp(void)

{
  bdcmp();
  return;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_00010830(void)

{
  return;
}

void FUN_0001085c(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002205c == '\0') {
    __cxa_finalize(DAT_00022058);
    FUN_00010830();
    DAT_0002205c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 * dupbd_t(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]addr NULL");
    }
  }
  else {
    puVar2 = (undefined4 *)BT_GL_Malloc(6);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_1;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
      return puVar2;
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_UTIL_BTADDR]%s BT_GL_Malloc failed\n","dupbd_t");
      return (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0x0;
}

int cmpbd_t(void *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;

  if ((param_2 != (void *)0x0) && (param_1 != (void *)0x0)) {
    iVar1 = memcmp(param_1,param_2,6);
    return iVar1;
  }
  uVar2 = logsystem_get_level();
  if (2 < uVar2) {
    puts("[Bt_Stack][BT_UTIL_BTADDR]src or tgt NULL");
  }
  return -1;
}

undefined4 cpybd_t(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if ((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]src or tgt NULL");
    }
    uVar2 = 0xffffffff;
  }
  else {
    *param_1 = *param_2;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 str2bd_t(char *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  char *local_14;

  local_14 = param_1;
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]src or addr NULL");
    }
    uVar2 = 0xffffffff;
  }
  else {
    puVar4 = (undefined1 *)(param_2 + -1);
    do {
      uVar3 = strtoul(local_14,&local_14,0x10);
      local_14 = local_14 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (char)uVar3;
    } while (puVar4 != (undefined1 *)(param_2 + 5));
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 bd_t2str(byte *param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if ((param_2 == (char *)0x0) || (param_1 == (byte *)0x0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]bdstr or addr NULL");
    }
    uVar2 = 0xffffffff;
  }
  else {
    sprintf(param_2,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*param_1,(uint)param_1[1],(uint)param_1[2]
            ,(uint)param_1[3],(uint)param_1[4],(uint)param_1[5]);
    uVar2 = 0;
  }
  return uVar2;
}

int isbd_tnull(void *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  uint local_c;
  undefined4 uStack_8;

  uStack_8 = param_3;
  if (param_1 == (void *)0x0) {
    local_10 = param_1;
    local_c = param_2;
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]why paddr is null pointer");
    }
    iVar2 = -1;
  }
  else {
    local_10 = (void *)0x0;
    local_c = param_2 & 0xffff0000;
    iVar2 = memcmp(&local_10,param_1,6);
    iVar2 = -(uint)(iVar2 != 0);
  }
  return iVar2;
}

void uint2devclass(undefined4 param_1,undefined1 *param_2)

{
  param_2[2] = (char)param_1;
  param_2[1] = (char)((uint)param_1 >> 8);
  *param_2 = (char)((uint)param_1 >> 0x10);
  return;
}

int ascii_2_hex(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  __int32_t **pp_Var2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if ((param_1 == (byte *)0x0) || (param_3 == 0)) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    while ((iVar5 < param_2 && (uVar6 = (uint)*param_1, uVar6 != 0))) {
      uVar4 = uVar6 - 0x30 & 0xff;
      if (9 < uVar4) {
        pp_Var2 = __ctype_toupper_loc();
        uVar4 = (*pp_Var2)[uVar6] - 0x37;
      }
      uVar6 = (uint)param_1[1];
      bVar3 = (byte)((uVar4 & 0xf) << 4);
      if (uVar6 == 0) {
        param_1 = param_1 + 1;
      }
      else {
        if ((uVar6 - 0x30 & 0xff) < 10) {
          bVar1 = (byte)(uVar6 - 0x30);
        }
        else {
          pp_Var2 = __ctype_toupper_loc();
          bVar1 = (char)(*pp_Var2)[uVar6] - 0x37;
        }
        bVar3 = bVar3 | bVar1;
        param_1 = param_1 + 2;
      }
      *(byte *)(param_3 + iVar5) = bVar3;
      iVar5 = iVar5 + 1;
    }
  }
  return iVar5;
}

undefined4 bdcmp(char *param_1,char *param_2)

{
  char *pcVar2;
  char *pcVar1;

  pcVar2 = param_1;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != *param_2) {
      return 0xffffffff;
    }
    pcVar2 = pcVar1;
    param_2 = param_2 + 1;
  } while (param_1 + 6 != pcVar1);
  return 0;
}

void bdcpy(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)(param_1 + -1);
  puVar3 = param_2;
  do {
    puVar2 = puVar3 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar3 = puVar2;
  } while (puVar2 != param_2 + 6);
  return;
}

void bdcmpany(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined4 uStack_8;

  local_10 = 0xffffffff;
  _local_c = CONCAT22((short)((uint)param_2 >> 0x10),0xffff);
  uStack_8 = param_3;
  bdcmp(param_1,&local_10);
  return;
}

char * strdup(char *__s)

{
  char *pcVar1;
  size_t sVar2;
  void *__dest;

  sVar2 = strlen(__s);
  __dest = (void *)BT_GL_Malloc(sVar2 + 1);
  if (__dest == (void *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = memcpy(__dest,__s,sVar2 + 1);
  return pcVar1;
}

void utf8_chars_filter(void *param_1,size_t *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  byte *__s;
  int iVar6;
  int iVar7;
  size_t sVar8;

  sVar8 = *param_2;
  __s = (byte *)((int)param_1 + (sVar8 - 1));
  if (*(char *)((int)param_1 + (sVar8 - 1)) < '\0') {
    bVar4 = false;
    bVar2 = false;
    iVar7 = 0;
    iVar5 = 0;
    iVar6 = 0;
    while (iVar7 < (int)sVar8) {
      if (bVar2) goto LAB_00010b90;
      bVar1 = *__s;
      iVar7 = iVar7 + 1;
      if ((bVar1 & 0xc0) == 0x80) {
        iVar5 = iVar5 + 1;
        __s = __s + -1;
      }
      else if ((bVar1 & 0xe0) == 0xc0) {
        bVar2 = true;
        iVar6 = 1;
      }
      else if ((bVar1 & 0xf0) == 0xe0) {
        bVar2 = true;
        iVar6 = 2;
      }
      else if ((bVar1 & 0xf8) == 0xf0) {
        bVar2 = true;
        iVar6 = 3;
      }
      else if ((bVar1 & 0xfc) == 0xf8) {
        bVar2 = true;
        iVar6 = 4;
      }
      else if ((bVar1 & 0xfe) == 0xfc) {
        bVar2 = true;
        iVar6 = 5;
      }
      else {
        uVar3 = logsystem_get_level();
        if (2 < uVar3) {
          puts("[Bt_Stack][BT_UTIL_BTADDR]Got a invalid UTF8 Char??");
        }
        iVar5 = iVar5 + 1;
        __s = __s + -1;
        bVar4 = true;
      }
    }
    if (bVar2) {
LAB_00010b90:
      if ((iVar6 != iVar5) || (bVar4)) {
        sVar8 = iVar5 + 1;
        memset(__s,0,sVar8);
        *param_2 = *param_2 - sVar8;
        uVar3 = logsystem_get_level();
        if (5 < uVar3) {
          printf("[Bt_Stack][BT_UTIL_BTADDR]Delete Char[%d], Got Str len[%d]\n",sVar8,*param_2);
          return;
        }
      }
    }
    else {
      memset(param_1,0,sVar8);
      *param_2 = 0;
      uVar3 = logsystem_get_level();
      if (5 < uVar3) {
        puts("[Bt_Stack][BT_UTIL_BTADDR]NO UTF8 CHAR????");
        return;
      }
    }
  }
  return;
}

void string_to_uuid(undefined4 param_1,uint *param_2)

{
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  uint local_18;
  uint local_14;

  __isoc99_sscanf(param_1,"%08x-%04hx-%04hx-%04hx-%08x%04hx",&local_18,&local_20,&local_1e,&local_1c
                  ,&local_14,&local_1a);
  *param_2 = local_18 << 0x18 | (local_18 >> 8 & 0xff) << 0x10 | (local_18 >> 0x10 & 0xff) << 8 |
             local_18 >> 0x18;
  *(ushort *)(param_2 + 1) = local_20 << 8 | local_20 >> 8;
  *(ushort *)((int)param_2 + 6) = local_1e << 8 | local_1e >> 8;
  *(ushort *)(param_2 + 2) = local_1c << 8 | local_1c >> 8;
  *(uint *)((int)param_2 + 10) =
       local_14 << 0x18 | (local_14 >> 8 & 0xff) << 0x10 | (local_14 >> 0x10 & 0xff) << 8 |
       local_14 >> 0x18;
  *(ushort *)((int)param_2 + 0xe) = local_1a << 8 | local_1a >> 8;
  return;
}

void uuid_to_string(uint *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  uVar2 = *(uint *)((int)param_1 + 10);
  sprintf(param_2,"%.8x-%.4x-%.4x-%.4x-%.8x%.4x",
          uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18,
          ((ushort)param_1[1] & 0xff) << 8 | (uint)(ushort)((ushort)param_1[1] >> 8),
          (*(ushort *)((int)param_1 + 6) & 0xff) << 8 | (uint)(*(ushort *)((int)param_1 + 6) >> 8),
          ((ushort)param_1[2] & 0xff) << 8 | (uint)(ushort)((ushort)param_1[2] >> 8),
          uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18,
          (*(ushort *)((int)param_1 + 0xe) & 0xff) << 8 |
          (uint)(*(ushort *)((int)param_1 + 0xe) >> 8));
  return;
}

void _DT_FINI(void)

{
  return;
}
