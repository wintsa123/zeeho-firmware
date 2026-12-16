// 功能：实现 xmlPatternMatch：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、FUN_000bd600，操作全局量 LAB_000bf18a、LAB_000bf296，按多分支选择处理路径，包含循环遍历。
// 名称：xmlPatternMatch
// 地址：0xbf158
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlPatternMatch(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_34;
  undefined4 uStack_30;
  int local_2c;

  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
LAB_000bf18a:
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 < 1) {
    return 1;
  }
  iVar6 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_2c = 0;
  iVar3 = param_2;
  do {
    iVar2 = iVar6 * 0xc;
    iVar4 = *(int *)(param_1 + 0x1c);
    piVar5 = (int *)(iVar4 + iVar2);
    switch(*(undefined4 *)(iVar4 + iVar2)) {
    case 0:
      goto switchD_000bf1b6_caseD_0;
    case 1:
      if ((*(int *)(iVar3 + 4) != 0x12) &&
         (iVar3 = *(int *)(iVar3 + 0x14),
         *(uint *)(iVar3 + 4) == 0x15 || (*(uint *)(iVar3 + 4) & 0xfffffffb) == 9))
      goto switchD_000bf1b6_default;
      break;
    case 2:
      if (*(int *)(iVar3 + 4) == 1) {
LAB_000bf296:
        if ((char *)piVar5[1] == (char *)0x0) goto switchD_000bf1b6_default;
        if ((*(char *)piVar5[1] == **(char **)(iVar3 + 8)) && (iVar1 = xmlStrEqual(), iVar1 != 0)) {
          if (*(int *)(iVar3 + 0x24) == 0) goto LAB_000bf3d4;
          iVar2 = *(int *)(*(int *)(iVar3 + 0x24) + 8);
          if (iVar2 == 0) goto LAB_000bf218;
          iVar1 = piVar5[2];
          if (iVar1 != 0) goto LAB_000bf210;
        }
      }
      break;
    case 3:
      if (((*(uint *)(iVar3 + 4) & 0xfffffff7) == 1 ||
           (*(uint *)(iVar3 + 4) - 0xd & 0xfffffff7) == 0) && (piVar5[1] != 0)) {
        for (iVar1 = *(int *)(iVar3 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
          if (((*(int *)(iVar1 + 4) == 1) && (*(char *)piVar5[1] == **(char **)(iVar1 + 8))) &&
             (iVar2 = xmlStrEqual(), iVar2 != 0)) goto LAB_000bf218;
        }
      }
      break;
    case 4:
      if ((*(int *)(iVar3 + 4) == 2) &&
         (((char *)piVar5[1] == (char *)0x0 ||
          ((*(char *)piVar5[1] == **(char **)(iVar3 + 8) && (iVar1 = xmlStrEqual(), iVar1 != 0))))))
      {
        if (*(int *)(iVar3 + 0x24) == 0) {
LAB_000bf3d4:
          if (piVar5[2] == 0) goto LAB_000bf218;
        }
        else {
          if (piVar5[2] == 0) goto LAB_000bf218;
          iVar1 = xmlStrEqual(piVar5[2],*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8));
joined_r0x000bf2f6:
          if (iVar1 != 0) goto LAB_000bf218;
        }
      }
      break;
    case 5:
      if (((0x15 < *(uint *)(iVar3 + 4)) ||
          (-1 < (int)((0x242200U >> (*(uint *)(iVar3 + 4) & 0xff)) << 0x1f))) &&
         (iVar3 = *(int *)(iVar3 + 0x14), iVar3 != 0)) goto LAB_000bf296;
      break;
    case 6:
      if (piVar5[1] == 0) {
        iVar6 = iVar6 + 1;
        piVar5 = (int *)(iVar4 + iVar2 + 0xc);
        iVar1 = *(int *)(iVar4 + iVar2 + 0xc);
        if (iVar1 == 1) goto switchD_000bf1b6_caseD_0;
        if (iVar1 != 2) break;
        if (piVar5[1] == 0) {
          return 0xffffffff;
        }
      }
      if ((iVar3 != 0) &&
         ((0x15 < *(uint *)(iVar3 + 4) ||
          (-1 < (int)((0x242200U >> (*(uint *)(iVar3 + 4) & 0xff)) << 0x1f))))) {
        do {
          while( true ) {
            do {
              iVar3 = *(int *)(iVar3 + 0x14);
              if (iVar3 == 0) goto joined_r0x000bf2fc;
            } while (((*(int *)(iVar3 + 4) != 1) || (*(char *)piVar5[1] != **(char **)(iVar3 + 8)))
                    || (iVar1 = xmlStrEqual(), iVar1 == 0));
            if (*(int *)(iVar3 + 0x24) == 0) break;
            if (((*(int *)(*(int *)(iVar3 + 0x24) + 8) != 0) && (piVar5[2] != 0)) &&
               (iVar1 = xmlStrEqual(), iVar1 != 0)) goto LAB_000bf274;
          }
        } while (piVar5[2] != 0);
LAB_000bf274:
        if (*piVar5 == 6) {
          FUN_000bd600(&local_34,iVar6,iVar3);
          iVar1 = *(int *)(param_1 + 0x14);
          goto switchD_000bf1b6_default;
        }
        FUN_000bd600(&local_34,iVar6 + -1,iVar3);
LAB_000bf218:
        iVar1 = *(int *)(param_1 + 0x14);
        goto switchD_000bf1b6_default;
      }
      break;
    case 7:
      if (*(int *)(iVar3 + 4) == 1) {
        if (*(int *)(iVar3 + 0x24) != 0) {
          iVar2 = *(int *)(*(int *)(iVar3 + 0x24) + 8);
          if (iVar2 == 0) goto switchD_000bf1b6_default;
          iVar1 = piVar5[1];
          if (iVar1 == 0) break;
LAB_000bf210:
          iVar1 = xmlStrEqual(iVar1,iVar2);
          goto joined_r0x000bf2f6;
        }
        if (piVar5[1] == 0) goto switchD_000bf1b6_default;
      }
      break;
    case 8:
      if (*(int *)(iVar3 + 4) == 1) goto switchD_000bf1b6_default;
      break;
    default:
switchD_000bf1b6_default:
      iVar6 = iVar6 + 1;
      goto LAB_000bf1d6;
    }
joined_r0x000bf2fc:
    if (local_2c == 0) {
      param_1 = *(int *)(param_1 + 8);
      if (param_1 == 0) {
        return 0;
      }
      goto LAB_000bf18a;
    }
    if (local_34 < 1) break;
    local_34 = local_34 + -1;
    iVar1 = *(int *)(param_1 + 0x14);
    iVar6 = *(int *)(local_2c + local_34 * 8);
    iVar3 = *(int *)(local_2c + local_34 * 8 + 4);
LAB_000bf1d6:
    if (iVar1 <= iVar6) {
switchD_000bf1b6_caseD_0:
      if (local_2c == 0) {
        return 1;
      }
      (*xmlFree)();
      return 1;
    }
  } while( true );
  (*xmlFree)();
  param_1 = *(int *)(param_1 + 8);
  if (param_1 == 0) {
    return 0;
  }
  goto LAB_000bf18a;
}
