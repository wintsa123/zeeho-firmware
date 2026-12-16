// 功能：实现 __xmlRaiseError：处理异常、断言或终止执行流程；调用 __xmlLastError、__xmlGetWarningsDefaultValue、__xmlStructuredError、__xmlStructuredErrorContext、xmlStrdup，使用字符串 "No error message provided"，并访问全局量 LAB_00030a5e，根据条件分支处理。
// 名称：__xmlRaiseError
// 地址：0x30a24
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void __xmlRaiseError(code *param_1,code *param_2,int param_3,int *param_4,uint param_5,uint param_6,
                    uint param_7,uint param_8,uint param_9,uint param_10,int param_11,int param_12,
                    int param_13,uint param_14,uint param_15,char *param_16,undefined1 param_17)

{
  uint *puVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *__s;
  uint *puVar6;
  undefined4 uVar7;
  int *piVar8;
  size_t __maxlen;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int local_44;
  int local_3c;

  puVar1 = (uint *)__xmlLastError();
  piVar2 = (int *)__xmlGetWarningsDefaultValue();
  if ((*piVar2 == 0) && (param_8 == 1)) {
    return;
  }
  piVar2 = param_4;
  local_44 = param_3;
  if (param_6 < 9) {
    if (-1 < (int)((0x13aU >> (param_6 & 0xff)) << 0x1f)) goto LAB_00030a5e;
    if (param_1 == (code *)0x0) goto LAB_00030c68;
LAB_00030cda:
    piVar2 = param_4;
  }
  else if (param_6 == 0x17) {
    if (param_1 == (code *)0x0) {
LAB_00030c68:
      if ((((param_4 == (int *)0x0) || (iVar11 = *param_4, iVar11 == 0)) ||
          (*(int *)(iVar11 + 0x6c) != -0x21124151)) ||
         (param_1 = *(code **)(iVar11 + 0x7c), param_1 == (code *)0x0)) goto LAB_00030c90;
      goto LAB_00030ca6;
    }
    if (param_2 == xmlParserValidityError + 1) goto LAB_00030cda;
LAB_00030cb4:
    if (param_2 == xmlParserValidityWarning + 1) {
LAB_00030cbc:
      if (((param_1 == (code *)0x0) && (param_4 != (int *)0x0)) &&
         ((iVar11 = *param_4, iVar11 != 0 && (*(int *)(iVar11 + 0x6c) == -0x21124151)))) {
        param_1 = *(code **)(iVar11 + 0x7c);
      }
      goto LAB_00030cda;
    }
  }
  else {
LAB_00030a5e:
    if (param_1 == (code *)0x0) {
      piVar2 = (int *)0x0;
LAB_00030c90:
      puVar5 = (undefined4 *)__xmlStructuredError();
      param_1 = (code *)*puVar5;
      if (param_1 != (code *)0x0) {
        piVar8 = (int *)__xmlStructuredErrorContext();
        local_44 = *piVar8;
      }
LAB_00030ca6:
      if (param_6 == 0x17) {
        if (param_2 != xmlParserValidityError + 1) goto LAB_00030cb4;
        goto LAB_00030cbc;
      }
    }
    else {
      piVar2 = (int *)0x0;
    }
  }
  if (param_7 == 0) {
    return;
  }
  if (param_16 == (char *)0x0) {
    __s = (char *)xmlStrdup("No error message provided");
  }
  else {
    __s = (char *)(*xmlMalloc)(0x96);
    if (__s != (char *)0x0) {
      local_3c = -1;
      __maxlen = 0x96;
      do {
        iVar11 = vsnprintf(__s,__maxlen,param_16,&param_17);
        if (iVar11 < 0) {
          __maxlen = __maxlen + 100;
        }
        else {
          if (iVar11 < (int)__maxlen) {
            if (iVar11 == local_3c) break;
            local_3c = iVar11;
          }
          __maxlen = __maxlen + iVar11 + 1;
        }
        pcVar3 = (char *)(*xmlRealloc)(__s);
        if ((pcVar3 == (char *)0x0) || (__s = pcVar3, 63999 < (int)__maxlen)) break;
      } while( true );
    }
  }
  if (piVar2 == (int *)0x0) {
    if ((param_5 == 0) || (param_9 != 0)) goto LAB_00030d26;
    uVar9 = 0;
    if ((*(int *)(param_5 + 0x20) != 0) &&
       (uVar9 = 0, *(int *)(*(int *)(param_5 + 0x20) + 0x48) != 0)) {
      uVar9 = param_5;
    }
    iVar11 = 10;
    uVar4 = param_5;
    while (*(int *)(uVar4 + 4) != 1) {
      iVar11 = iVar11 + -1;
      uVar4 = *(uint *)(uVar4 + 0x14);
      param_5 = uVar4;
      if (iVar11 == 0) {
        if (uVar9 == 0) {
          if (uVar4 != 0) goto LAB_00030b3a;
          uVar9 = uVar4;
        }
        else if (uVar4 != 0) goto LAB_00030b2a;
        goto LAB_00030d28;
      }
      if (uVar4 == 0) goto LAB_00030d28;
    }
    param_5 = uVar4;
    if (uVar9 == 0) {
LAB_00030b3a:
      uVar9 = 0;
      param_5 = uVar4;
      if ((*(int *)(uVar4 + 0x20) != 0) && (uVar9 = 0, *(int *)(*(int *)(uVar4 + 0x20) + 0x48) != 0)
         ) {
        uVar9 = uVar4;
      }
    }
LAB_00030b2a:
    uVar4 = param_9;
    if (*(int *)(param_5 + 4) == 1) {
      param_10 = (uint)*(ushort *)(param_5 + 0x38);
    }
  }
  else {
    if (param_9 == 0) {
      iVar11 = piVar2[9];
      param_9 = 0;
      if (iVar11 != 0) {
        if ((*(int *)(iVar11 + 4) == 0) && (1 < piVar2[10])) {
          iVar11 = *(int *)(piVar2[0xc] + (piVar2[10] + 0x3ffffffe) * 4);
          param_9 = 0;
          if (iVar11 == 0) goto LAB_00030d22;
        }
        param_10 = *(uint *)(iVar11 + 0x1c);
        param_15 = *(uint *)(iVar11 + 0x20);
        param_9 = *(uint *)(iVar11 + 4);
      }
    }
LAB_00030d22:
    puVar1 = (uint *)(piVar2 + 0x60);
LAB_00030d26:
    uVar9 = 0;
    uVar4 = param_9;
  }
LAB_00030d28:
  xmlResetError(puVar1);
  *puVar1 = param_6;
  puVar1[1] = param_7;
  puVar1[2] = (uint)__s;
  puVar1[3] = param_8;
  if (uVar4 == 0) {
    if (uVar9 != 0) {
      iVar11 = 0;
      uVar4 = uVar9;
      do {
        while (uVar10 = *(uint *)(uVar4 + 0x1c), uVar10 != 0) {
          uVar4 = uVar10;
          if (*(int *)(uVar10 + 4) == 0x13) {
            bVar12 = iVar11 == 0;
            iVar11 = iVar11 + -1;
            if (bVar12) {
              *(undefined4 *)(uVar10 + 4) = 1;
              uVar9 = xmlGetProp(uVar10,"href");
              puVar1[4] = uVar9;
              *(undefined4 *)(uVar10 + 4) = 0x13;
              goto LAB_00030b6a;
            }
          }
          else if (*(int *)(uVar10 + 4) == 0x14) {
            iVar11 = iVar11 + 1;
          }
        }
        puVar6 = (uint *)(uVar4 + 0x14);
        uVar4 = *puVar6;
      } while (*puVar6 != 0);
      uVar9 = xmlStrdup(*(undefined4 *)(*(int *)(uVar9 + 0x20) + 0x48));
      puVar1[4] = uVar9;
LAB_00030b6a:
      if (((puVar1[4] == 0) && (param_5 != 0)) && (*(int *)(param_5 + 0x20) != 0)) {
        uVar4 = *(uint *)(*(int *)(param_5 + 0x20) + 0x48);
        goto LAB_00030d48;
      }
    }
  }
  else {
LAB_00030d48:
    uVar9 = xmlStrdup(uVar4);
    puVar1[4] = uVar9;
  }
  puVar1[5] = param_10;
  if (param_11 != 0) {
    uVar9 = xmlStrdup(param_11);
    puVar1[6] = uVar9;
  }
  if (param_12 != 0) {
    uVar9 = xmlStrdup(param_12);
    puVar1[7] = uVar9;
  }
  if (param_13 != 0) {
    uVar9 = xmlStrdup(param_13);
    puVar1[8] = uVar9;
  }
  puVar1[0xb] = (uint)param_4;
  puVar1[0xc] = param_5;
  puVar1[9] = param_14;
  puVar1[10] = param_15;
  puVar6 = (uint *)__xmlLastError();
  if (puVar1 != puVar6) {
    uVar7 = __xmlLastError();
    xmlCopyError(puVar1,uVar7);
  }
  if (piVar2 == (int *)0x0) {
    if (param_2 != (code *)0x0) goto LAB_00030bb8;
LAB_00030bee:
    if ((param_1 != (code *)0x0) || (piVar8 = (int *)__xmlStructuredError(), *piVar8 == 0)) {
      puVar5 = (undefined4 *)__xmlGenericError();
      param_2 = (code *)*puVar5;
      if (local_44 == 0) {
        piVar8 = (int *)__xmlGenericErrorContext();
        local_44 = *piVar8;
      }
      goto LAB_00030dc8;
    }
    piVar2 = (int *)__xmlStructuredError();
    param_1 = (code *)*piVar2;
    piVar2 = (int *)__xmlStructuredErrorContext();
    if (param_1 == (code *)0x0) {
      return;
    }
    local_44 = *piVar2;
LAB_00030c12:
    (*param_1)(local_44,puVar1);
  }
  else {
    if (param_2 == (code *)0x0) {
      piVar8 = (int *)__xmlStructuredError();
      if ((*piVar8 != 0) || (iVar11 = *piVar2, iVar11 == 0)) goto LAB_00030bee;
      puVar5 = (undefined4 *)(iVar11 + 0x54);
      if (param_8 != 1) {
        puVar5 = (undefined4 *)(iVar11 + 0x58);
      }
      param_2 = (code *)*puVar5;
      local_44 = piVar2[1];
LAB_00030dc8:
      if (param_1 != (code *)0x0) goto LAB_00030c12;
      if (param_2 == (code *)0x0) {
        return;
      }
    }
    else {
LAB_00030bb8:
      if (param_1 != (code *)0x0) goto LAB_00030c12;
    }
    if (((param_2 == xmlParserError + 1) || (param_2 == xmlParserWarning + 1)) ||
       ((param_2 == xmlParserValidityError + 1 || (param_2 == xmlParserValidityWarning + 1)))) {
      param_2 = (code *)0x0;
      local_44 = 0;
    }
    else if ((param_2 != fprintf) && (param_2 != xmlGenericErrorDefaultFunc)) {
      (*param_2)(local_44,"%s",__s);
      return;
    }
    FUN_00030040(puVar1,piVar2,__s,param_2,local_44);
  }
  return;
}
