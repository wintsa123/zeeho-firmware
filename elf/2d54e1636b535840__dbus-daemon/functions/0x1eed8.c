// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001df08、FUN_0002fb4c、strcmp、FUN_0001e03c、FUN_0002f064，使用字符串 "org.freedesktop.DBus.Error.MatchRuleNotFound"，并访问全局量 LAB_0001ef6e，根据条件分支处理。
// 名称：FUN_0001eed8
// 地址：0x1eed8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eed8(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  void *__s1;
  uint uVar12;

  piVar1 = (int *)FUN_0001df08(param_1,*(undefined4 *)(param_2 + 0xc),
                               *(undefined4 *)(param_2 + 0x10),0);
  if ((piVar1 != (int *)0x0) && (puVar2 = (undefined4 *)FUN_0002fb4c(), puVar2 != (undefined4 *)0x0)
     ) {
    uVar10 = *(uint *)(param_2 + 8);
    puVar9 = (undefined4 *)*piVar1;
    do {
      iVar6 = puVar2[2];
      if (puVar9 == puVar2) {
        if ((*(uint *)(iVar6 + 8) != uVar10) || (*(int *)(param_2 + 4) != *(int *)(iVar6 + 4)))
        break;
        puVar7 = (undefined4 *)0x0;
LAB_0001ef6e:
        if (((((((uVar10 & 1) == 0) || (*(int *)(iVar6 + 0xc) == *(int *)(param_2 + 0xc))) &&
              (((uVar10 & 4) == 0 ||
               (iVar3 = strcmp(*(char **)(iVar6 + 0x14),*(char **)(param_2 + 0x14)), iVar3 == 0))))
             && (((uVar10 & 0x20) == 0 ||
                 (iVar3 = strcmp(*(char **)(iVar6 + 0x20),*(char **)(param_2 + 0x20)), iVar3 == 0)))
             ) && (((uVar10 & 2) == 0 ||
                   (iVar3 = strcmp(*(char **)(iVar6 + 0x10),*(char **)(param_2 + 0x10)), iVar3 == 0)
                   ))) &&
           ((((uVar10 & 8) == 0 ||
             (iVar3 = strcmp(*(char **)(iVar6 + 0x18),*(char **)(param_2 + 0x18)), iVar3 == 0)) &&
            (((uVar10 & 0x10) == 0 ||
             (iVar3 = strcmp(*(char **)(iVar6 + 0x1c),*(char **)(param_2 + 0x1c)), iVar3 == 0))))))
        {
          if ((uVar10 & 0x40) == 0) {
LAB_0001f080:
            FUN_0001e03c(piVar1,puVar2);
            if ((*(int *)(param_2 + 0x10) == 0) || (*piVar1 != 0)) {
              return 1;
            }
            FUN_0002f064(*(undefined4 *)(param_1 + *(int *)(param_2 + 0xc) * 8 + 4));
            return 1;
          }
          iVar3 = *(int *)(iVar6 + 0x2c);
          if (iVar3 == *(int *)(param_2 + 0x2c)) {
            if (iVar3 < 1) goto LAB_0001f080;
            iVar8 = 0;
            puVar5 = (undefined4 *)(*(int *)(param_2 + 0x28) + -4);
            puVar11 = (undefined4 *)(*(int *)(iVar6 + 0x28) + -4);
            while( true ) {
              puVar11 = puVar11 + 1;
              __s1 = (void *)*puVar11;
              puVar5 = puVar5 + 1;
              if ((__s1 != (void *)0x0) != ((void *)*puVar5 != (void *)0x0)) break;
              uVar12 = *(uint *)(*(int *)(iVar6 + 0x24) + iVar8 * 4);
              iVar4 = iVar8 * 4;
              iVar8 = iVar8 + 1;
              if ((uVar12 != *(uint *)(*(int *)(param_2 + 0x24) + iVar4)) ||
                 ((__s1 != (void *)0x0 &&
                  (iVar4 = memcmp(__s1,(void *)*puVar5,uVar12 & 0xf3ffffff), iVar4 != 0)))) break;
              if (iVar3 == iVar8) goto LAB_0001f080;
            }
          }
        }
      }
      else {
        puVar7 = (undefined4 *)*puVar2;
        if ((*(uint *)(iVar6 + 8) == uVar10) && (*(int *)(iVar6 + 4) == *(int *)(param_2 + 4)))
        goto LAB_0001ef6e;
      }
      puVar2 = puVar7;
    } while (puVar2 != (undefined4 *)0x0);
  }
  FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleNotFound",
               "The given match rule wasn\'t found and can\'t be removed");
  return 0;
}
