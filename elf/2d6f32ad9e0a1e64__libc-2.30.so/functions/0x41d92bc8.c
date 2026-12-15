// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、strdup、free、strlen、malloc，使用字符串 "/usr/share/locale"，并访问全局量 DAT_41e6467c，根据条件分支处理。
// 名称：FUN_41d92bc8
// 地址：0x41d92bc8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d92bc8(char *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;

  piVar3 = _nl_domain_bindings;
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62484);
    piVar3 = _nl_domain_bindings;
  }
  for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar4 = strcmp(param_1,(char *)(piVar3 + 3));
    if (iVar4 == 0) {
      bVar1 = false;
      if (param_2 == (int *)0x0) {
LAB_41d92c7a:
        if (param_3 == (int *)0x0) goto LAB_41d92cbe;
LAB_41d92c7c:
        pcVar6 = (char *)*param_3;
        if (pcVar6 == (char *)0x0) {
LAB_41d92d8c:
          *param_3 = piVar3[2];
          goto LAB_41d92cbe;
        }
      }
      else {
        pcVar6 = (char *)*param_2;
        if (pcVar6 == (char *)0x0) {
          *param_2 = piVar3[1];
          goto LAB_41d92c7a;
        }
        pcVar5 = (char *)piVar3[1];
        iVar4 = strcmp(pcVar6,pcVar5);
        if (iVar4 == 0) {
          *param_2 = (int)pcVar5;
          if (param_3 != (int *)0x0) {
            pcVar6 = (char *)*param_3;
            if (pcVar6 != (char *)0x0) goto LAB_41d92c84;
            goto LAB_41d92d8c;
          }
          goto LAB_41d92cbe;
        }
        iVar4 = strcmp(pcVar6,"/usr/share/locale");
        if (iVar4 != 0) {
          pcVar6 = strdup(pcVar6);
          if (pcVar6 != (char *)0x0) {
            pcVar5 = (char *)piVar3[1];
            goto LAB_41d92c52;
          }
          *param_2 = 0;
          if (param_3 != (int *)0x0) goto LAB_41d92c7c;
          goto LAB_41d92cbe;
        }
        pcVar6 = "/usr/share/locale";
LAB_41d92c52:
        if (pcVar5 != "/usr/share/locale") {
          free(pcVar5);
        }
        piVar3[1] = (int)pcVar6;
        *param_2 = (int)pcVar6;
        if (param_3 == (int *)0x0) goto LAB_41d92cb2;
        pcVar6 = (char *)*param_3;
        bVar1 = true;
        if (pcVar6 == (char *)0x0) {
          *param_3 = piVar3[2];
          goto LAB_41d92cb2;
        }
      }
LAB_41d92c84:
      pcVar5 = (char *)piVar3[2];
      if ((pcVar5 == (char *)0x0) || (iVar4 = strcmp(pcVar6,pcVar5), iVar4 != 0)) {
        pcVar6 = strdup(pcVar6);
        pcVar5 = (char *)0x0;
        if (pcVar6 != (char *)0x0) {
          free((void *)piVar3[2]);
          piVar3[2] = (int)pcVar6;
          *param_3 = (int)pcVar6;
          goto LAB_41d92cb2;
        }
      }
      *param_3 = (int)pcVar5;
      if (!bVar1) goto LAB_41d92cbe;
      goto LAB_41d92cb2;
    }
    if (iVar4 < 0) break;
  }
  if (param_2 == (int *)0x0) {
    if (param_3 == (int *)0x0) goto LAB_41d92cbe;
    if (*param_3 != 0) {
      sVar2 = strlen(param_1);
      piVar3 = malloc(sVar2 + 0xd);
      if (piVar3 != (int *)0x0) {
        memcpy(piVar3 + 3,param_1,sVar2 + 1);
        piVar3[1] = (int)"/usr/share/locale";
LAB_41d92d3a:
        pcVar6 = (char *)0x0;
        if (((char *)*param_3 == (char *)0x0) ||
           (pcVar6 = strdup((char *)*param_3), pcVar6 != (char *)0x0)) {
          *param_3 = (int)pcVar6;
          piVar3[2] = (int)pcVar6;
          goto LAB_41d92d4a;
        }
        if ((char *)piVar3[1] != "/usr/share/locale") {
          free((char *)piVar3[1]);
        }
        free(piVar3);
        if (param_2 != (int *)0x0) goto LAB_41d92e4a;
      }
    }
  }
  else {
    pcVar6 = (char *)*param_2;
    if (pcVar6 == (char *)0x0) {
      if (param_3 == (int *)0x0) {
        *param_2 = (int)"/usr/share/locale";
        goto LAB_41d92cbe;
      }
      if (*param_3 == 0) {
        *param_2 = (int)"/usr/share/locale";
        goto LAB_41d92dee;
      }
      sVar2 = strlen(param_1);
      piVar3 = malloc(sVar2 + 0xd);
      if (piVar3 != (int *)0x0) {
        memcpy(piVar3 + 3,param_1,sVar2 + 1);
        pcVar6 = (char *)*param_2;
        pcVar5 = "/usr/share/locale";
        if (pcVar6 != (char *)0x0) goto LAB_41d92d1c;
        goto LAB_41d92d30;
      }
LAB_41d92e4a:
      *param_2 = 0;
    }
    else {
      sVar2 = strlen(param_1);
      piVar3 = malloc(sVar2 + 0xd);
      if (piVar3 == (int *)0x0) goto LAB_41d92e4a;
      memcpy(piVar3 + 3,param_1,sVar2 + 1);
LAB_41d92d1c:
      iVar4 = strcmp(pcVar6,"/usr/share/locale");
      if (iVar4 == 0) {
        pcVar5 = "/usr/share/locale";
LAB_41d92d30:
        *param_2 = (int)pcVar5;
        piVar3[1] = (int)pcVar5;
        if (param_3 != (int *)0x0) goto LAB_41d92d3a;
        piVar3[2] = 0;
LAB_41d92d4a:
        piVar8 = _nl_domain_bindings;
        if ((_nl_domain_bindings == (int *)0x0) ||
           (iVar4 = strcmp(param_1,(char *)(_nl_domain_bindings + 3)), iVar4 < 0)) {
          *piVar3 = (int)piVar8;
          _nl_domain_bindings = piVar3;
        }
        else {
          do {
            piVar7 = piVar8;
            piVar8 = (int *)*piVar7;
            if (piVar8 == (int *)0x0) break;
            iVar4 = strcmp(param_1,(char *)(piVar8 + 3));
          } while (0 < iVar4);
          *piVar3 = (int)piVar8;
          *piVar7 = (int)piVar3;
        }
LAB_41d92cb2:
        _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
        goto LAB_41d92cbe;
      }
      pcVar5 = strdup(pcVar6);
      if (pcVar5 != (char *)0x0) goto LAB_41d92d30;
      free(piVar3);
      if (param_2 != (int *)0x0) goto LAB_41d92e4a;
    }
    if (param_3 == (int *)0x0) goto LAB_41d92cbe;
  }
LAB_41d92dee:
  *param_3 = 0;
LAB_41d92cbe:
  if (DAT_41e6467c == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41d92ce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62484);
  return;
}
