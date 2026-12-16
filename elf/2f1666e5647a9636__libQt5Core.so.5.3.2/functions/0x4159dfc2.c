// 功能：实现 keysToValue：处理相关业务逻辑；调用 QMetaEnum::keysToValue、strlen、QString::fromLatin1_helper、QString::split、FUN_414d7bdc，操作全局量 LAB_4159e0ee、LAB_4159e0a0，根据条件分支处理，包含循环遍历。
// 名称：keysToValue
// 地址：0x4159dfc2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::keysToValue(char const*, bool*) const */

uint __thiscall QMetaEnum::keysToValue(QMetaEnum *this,char *param_1,bool *param_2)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *__s1;
  char *__s1_00;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int local_38;
  QString aQStack_34 [4];
  int local_30;
  int local_2c [2];

  if (param_2 != (bool *)0x0) {
    *param_2 = false;
  }
  if ((*(int *)this == 0) || (param_1 == (char *)0x0)) {
    uVar7 = 0xffffffff;
  }
  else {
    if (param_2 != (bool *)0x0) {
      *param_2 = true;
    }
    sVar1 = strlen(param_1);
    local_2c[0] = QString::fromLatin1_helper(param_1,sVar1);
    QString::split(&local_38,local_2c,0x7c,0,1);
    FUN_414d7bdc(local_2c);
    if (*(int *)(local_38 + 0xc) == *(int *)(local_38 + 8)) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      iVar5 = *(int *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 2) * 4);
      iVar6 = *(int *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 2) * 4 + 4);
      for (iVar8 = 0; iVar8 < *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8); iVar8 = iVar8 + 1)
      {
        QString::trimmed();
        QString::toLatin1_helper((QString *)&local_30,aQStack_34);
        __s1_00 = (char *)(local_30 + *(int *)(local_30 + 0xc));
        iVar2 = FUN_414e5162(__s1_00);
        pcVar9 = __s1_00 + iVar2;
        do {
          pcVar3 = pcVar9;
          if (pcVar3 <= __s1_00) goto LAB_4159e0ee;
          pcVar9 = pcVar3 + -1;
        } while (*pcVar3 != ':');
        if (pcVar3[-1] == ':') {
          pcVar9 = pcVar3 + (-1 - (int)__s1_00);
          __s1_00 = __s1_00 + (int)(pcVar3 + (1 - (int)__s1_00));
        }
        else {
LAB_4159e0ee:
          pcVar9 = (char *)0x0;
        }
        iVar2 = iVar5;
LAB_4159e0a0:
        do {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) {
            if (param_2 != (bool *)0x0) {
              *param_2 = false;
            }
            uVar7 = 0xffffffff;
            goto LAB_4159e0dc;
          }
          if (pcVar9 != (char *)0x0) {
            local_2c[0] = *(int *)(*(int *)this + 4);
            pcVar3 = *(char **)(local_2c[0] + 4);
            FUN_414d7bbc(local_2c);
            if (pcVar9 != pcVar3) goto LAB_4159e0a0;
            __s1 = (char *)(local_30 + *(int *)(local_30 + 0xc));
            pcVar3 = (char *)FUN_4159c804(*(undefined4 *)this,0);
            iVar4 = strncmp(__s1,pcVar3,(size_t)pcVar9);
            if (iVar4 != 0) goto LAB_4159e0a0;
          }
          pcVar3 = (char *)FUN_4159c804(*(int *)this,
                                        *(undefined4 *)
                                         (*(int *)(*(int *)this + 8) + iVar2 * 8 + iVar6 * 4));
          iVar4 = strcmp(__s1_00,pcVar3);
        } while (iVar4 != 0);
        uVar7 = uVar7 | *(uint *)(*(int *)(*(int *)this + 8) + (iVar6 + iVar2 * 2 + 1) * 4);
LAB_4159e0dc:
        FUN_414d7bbc((QString *)&local_30);
        FUN_414d7bdc(aQStack_34);
      }
    }
    FUN_414dac86(&local_38);
  }
  return uVar7;
}
