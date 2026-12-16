// 功能：实现 newlocale：处理相关业务逻辑；调用 memcpy、malloc、getenv、argz_create_sep、argz_add_sep，使用字符串 "LOCPATH"，并访问全局量 LAB_41d91fa6，根据条件分支处理。
// 名称：newlocale
// 地址：0x41d91f08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__locale_t newlocale(int __category_mask,char *__locale,__locale_t __base)

{
  bool bVar1;
  __locale_t p_Var2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  __locale_data *p_Var7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  __locale_t p_Var13;
  __locale_t p_Var14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_f8 [4];
  undefined4 *local_f4;
  uint uStack_f0;
  int *local_ec;
  undefined **local_e8;
  __locale_t local_e4;
  char *local_e0;
  __locale_t local_dc;
  undefined4 local_d8;
  undefined4 auStack_d4 [14];
  int local_9c [16];
  int local_5c [14];

  local_e8 = &__DT_PLTGOT;
  if (__category_mask == 0x40) {
    __category_mask = 0x1fbf;
  }
  else if ((__category_mask & 0xffffe040U) != 0) goto LAB_41d91fa6;
  if (__locale == (char *)0x0) goto LAB_41d91fa6;
  if (__base == (__locale_t)&DAT_41e612d4) {
    local_dc = (__locale_t)0x0;
LAB_41d91fc6:
    if (__category_mask == 0) {
      return (__locale_t)&DAT_41e612d4;
    }
    if ((*__locale == 'C') && (__locale[1] == '\0')) {
      return (__locale_t)&DAT_41e612d4;
    }
    if (local_dc == (__locale_t)0x0) {
      local_ec = local_9c;
      memcpy(local_ec,&DAT_41e612d4,0x74);
    }
    else {
      local_ec = local_9c;
      memcpy(local_ec,local_dc,0x74);
    }
  }
  else {
    local_dc = __base;
    if (__category_mask == 0x1fbf || __base == (__locale_t)0x0) goto LAB_41d91fc6;
    local_ec = local_9c;
    memcpy(local_ec,__base,0x74);
    if (__category_mask == 0) {
      p_Var2 = malloc(0x74);
      if (p_Var2 == (__locale_t)0x0) {
        return (__locale_t)0x0;
      }
      memcpy(p_Var2,local_ec,0x74);
      goto LAB_41d91f70;
    }
  }
  local_d8 = 0;
  auStack_d4[0] = 0;
  pcVar3 = getenv("LOCPATH");
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar6 = argz_create_sep(pcVar3,0x3a,&local_d8,auStack_d4);
    if ((iVar6 != 0) ||
       (iVar6 = argz_add_sep(&local_d8,auStack_d4,"/usr/lib/locale",0x3a), iVar6 != 0)) {
      return (__locale_t)0x0;
    }
  }
  for (iVar6 = 1; (iVar6 == 7 || (auStack_d4[iVar6] = __locale, iVar6 != 0xd)); iVar6 = iVar6 + 1) {
  }
  pcVar3 = strchr(__locale,0x3b);
  puVar12 = auStack_d4 + 1;
  if (pcVar3 != (char *)0x0) {
    local_e0 = (char *)0x0;
    sVar4 = strlen(__locale);
    local_e4 = (__locale_t)&DAT_41e306f4;
    pcVar3 = memcpy(auStack_f8 + -(sVar4 + 8 & 0xfffffff8),__locale,sVar4 + 1);
    local_f4 = auStack_d4 + 1;
    uStack_f0 = __category_mask;
LAB_41d92090:
    pcVar5 = strchr(pcVar3,0x3d);
    p_Var2 = local_e4;
    if (pcVar5 != (char *)0x0) {
      uVar9 = 0;
      do {
        if (uVar9 != 6) {
          if (((uint)(byte)(&DAT_41e425a4)[uVar9] == (int)pcVar5 - (int)pcVar3) &&
             (iVar6 = bcmp(pcVar3,"LC_COLLATE" + *(byte *)((int)p_Var2->__locales + uVar9),
                           (int)pcVar5 - (int)pcVar3), iVar6 == 0)) goto code_r0x41d920ce;
          if (uVar9 == 0xc) goto LAB_41d91fa6;
        }
        uVar9 = uVar9 + 1;
      } while( true );
    }
LAB_41d91f98:
    __category_mask = uStack_f0;
    puVar12 = local_f4;
    if ((uStack_f0 & ~(uint)local_e0) != 0) {
LAB_41d91fa6:
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar6) = 0x16;
      return (__locale_t)0x0;
    }
  }
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e6464c ^ *(uint *)local_e8[0x34]))(&DAT_41e62390);
  }
  uVar9 = 0;
  piVar10 = local_5c;
  iVar6 = 0;
  do {
    if ((__category_mask >> (uVar9 & 0xff)) << 0x1f < 0) {
      iVar8 = FUN_41d90f48(local_d8,auStack_d4[0],uVar9,puVar12 + uVar9);
      piVar10[-0x10] = iVar8;
      if (iVar8 == 0) {
        uVar11 = uVar9 - 1;
        piVar10 = local_ec;
        if (uVar9 == 0) goto LAB_41d92348;
        goto LAB_41d92328;
      }
      pcVar3 = (char *)puVar12[uVar9];
      if (pcVar3 != "C") {
LAB_41d92154:
        sVar4 = strlen(pcVar3);
        iVar6 = iVar6 + 1 + sVar4;
      }
joined_r0x41d92162:
      if (uVar9 == 0xc) goto LAB_41d92198;
    }
    else if (uVar9 != 6) {
      pcVar3 = (char *)*piVar10;
      if (pcVar3 != "C") goto LAB_41d92154;
      goto joined_r0x41d92162;
    }
    uVar9 = uVar9 + 1;
    piVar10 = piVar10 + 1;
  } while( true );
code_r0x41d920ce:
  auStack_d4[uVar9 + 1] = pcVar5 + 1;
  local_e0 = (char *)((uint)local_e0 | 1 << (uVar9 & 0xff));
  pcVar5 = strchr(pcVar5 + 1,0x3b);
  if (pcVar5 == (char *)0x0) goto LAB_41d91f98;
  pcVar3 = pcVar5 + 1;
  *pcVar5 = '\0';
  goto LAB_41d92090;
LAB_41d92240:
  free(local_dc);
  goto LAB_41d9224a;
LAB_41d92198:
  p_Var2 = malloc(iVar6 + 0x74);
  piVar10 = local_ec;
  if (p_Var2 == (__locale_t)0x0) {
    uVar11 = 0xc;
LAB_41d92328:
    do {
      if (((__category_mask >> (uVar11 & 0xff)) << 0x1f < 0) &&
         (*(int *)(piVar10[uVar11] + 0x18) != -1)) {
        FUN_41d91384(uVar11);
      }
      bVar1 = 0 < (int)uVar11;
      uVar11 = uVar11 - 1;
    } while (bVar1);
LAB_41d92348:
    if (DAT_41e6467c == 0) {
      return (__locale_t)0x0;
    }
    (*(code *)(DAT_41e64650 ^ *(uint *)local_e8[0x34]))(&DAT_41e62390);
    return (__locale_t)0x0;
  }
  if (local_dc != (__locale_t)0x0) {
    p_Var13 = p_Var2 + 1;
    uVar9 = 0;
    local_e0 = "C";
    p_Var14 = p_Var2;
    local_e4 = p_Var2;
    do {
      if ((__category_mask >> (uVar9 & 0xff)) << 0x1f < 0) {
        if (*(int *)(local_dc->__locales[uVar9] + 0x18) != -1) {
          FUN_41d91384(uVar9);
        }
        pcVar3 = (char *)puVar12[uVar9];
        p_Var7 = (__locale_data *)*piVar10;
        if (pcVar3 == "C") {
          p_Var14->__names[0] = "C";
        }
        p_Var14->__locales[0] = p_Var7;
        p_Var2 = local_e4;
        if (pcVar3 != "C") {
LAB_41d921fc:
          p_Var14->__names[0] = (char *)p_Var13;
          pcVar3 = stpcpy((char *)p_Var13,pcVar3);
          p_Var13 = (__locale_t)(pcVar3 + 1);
          p_Var2 = local_e4;
        }
joined_r0x41d9220c:
        local_e4 = p_Var2;
        if (uVar9 == 0xc) goto LAB_41d92240;
      }
      else if (uVar9 != 6) {
        pcVar3 = (char *)piVar10[0x10];
        p_Var7 = (__locale_data *)*piVar10;
        if (pcVar3 == local_e0) {
          p_Var14->__names[0] = local_e0;
        }
        p_Var14->__locales[0] = p_Var7;
        p_Var2 = local_e4;
        if (pcVar3 != local_e0) goto LAB_41d921fc;
        goto joined_r0x41d9220c;
      }
      uVar9 = uVar9 + 1;
      p_Var14 = (__locale_t)(p_Var14->__locales + 1);
      piVar10 = piVar10 + 1;
    } while( true );
  }
  p_Var13 = p_Var2 + 1;
  uVar9 = 0;
  do {
    if (((__category_mask >> (uVar9 & 0xff)) << 0x1f < 0) &&
       (pcVar3 = (char *)puVar12[uVar9], pcVar3 != "C")) {
      piVar10[uVar9 + 0x10] = (int)p_Var13;
      pcVar3 = stpcpy((char *)p_Var13,pcVar3);
      p_Var13 = (__locale_t)(pcVar3 + 1);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 != 0xd);
  memcpy(p_Var2,local_ec,0x74);
LAB_41d9224a:
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64650 ^ *(uint *)local_e8[0x34]))(&DAT_41e62390);
  }
LAB_41d91f70:
  p_Var7 = p_Var2->__locales[0];
  iVar6 = *(int *)(p_Var7 + 0x30);
  iVar8 = *(int *)(p_Var7 + 0x28);
  p_Var2->__ctype_b = (ushort *)(*(int *)(p_Var7 + 0x24) + 0x100);
  p_Var2->__ctype_tolower = (int *)(iVar6 + 0x200);
  p_Var2->__ctype_toupper = (int *)(iVar8 + 0x200);
  return p_Var2;
}
