// 功能：实现 xmlPatternMatch：检查条件或比较数据并返回判断结果；调用 xmlStrEqual、FUN_000a0e18，操作全局量 LAB_000a276e、LAB_000a2534，按多分支选择处理路径，包含循环遍历。
// 名称：xmlPatternMatch
// 地址：0xa2506
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlPatternMatch(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int local_34;
  undefined4 uStack_30;
  int local_2c;

  if ((param_1 == 0) || (param_2 == 0)) {
LAB_000a276e:
    uVar2 = 0xffffffff;
  }
  else {
    do {
      iVar5 = 0;
      local_34 = 0;
      uStack_30 = 0;
      local_2c = 0;
      iVar4 = param_2;
LAB_000a2534:
      if (*(int *)(param_1 + 0x14) <= iVar5) {
switchD_000a2568_caseD_0:
        if (local_2c != 0) {
          (*xmlFree)();
        }
        return 1;
      }
      iVar3 = iVar5 * 0xc;
      iVar1 = *(int *)(param_1 + 0x1c);
      piVar6 = (int *)(iVar1 + iVar3);
      switch(*(undefined4 *)(iVar1 + iVar3)) {
      case 0:
        goto switchD_000a2568_caseD_0;
      case 1:
        if (*(int *)(iVar4 + 4) != 0x12) {
          iVar4 = *(int *)(iVar4 + 0x14);
          if ((*(uint *)(iVar4 + 4) & 0xfffffffb) != 9) {
            bVar7 = *(uint *)(iVar4 + 4) == 0x15;
            goto LAB_000a25a4;
          }
          goto switchD_000a2568_default;
        }
        break;
      case 2:
        if (*(int *)(iVar4 + 4) == 1) {
LAB_000a25ae:
          if ((char *)piVar6[1] != (char *)0x0) {
            if ((*(char *)piVar6[1] != **(char **)(iVar4 + 8)) ||
               (iVar1 = xmlStrEqual(), iVar1 == 0)) break;
            if (*(int *)(iVar4 + 0x24) == 0) {
              iVar1 = piVar6[2];
              goto joined_r0x000a2652;
            }
            iVar3 = *(int *)(*(int *)(iVar4 + 0x24) + 8);
            if (iVar3 != 0) {
              iVar1 = piVar6[2];
              goto LAB_000a269c;
            }
          }
          goto switchD_000a2568_default;
        }
        break;
      case 3:
        if (((*(uint *)(iVar4 + 4) < 0x16) &&
            ((int)((0x202202U >> (*(uint *)(iVar4 + 4) & 0xff)) << 0x1f) < 0)) && (piVar6[1] != 0))
        {
          for (iVar1 = *(int *)(iVar4 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
            if (((*(int *)(iVar1 + 4) == 1) && (*(char *)piVar6[1] == **(char **)(iVar1 + 8))) &&
               (iVar3 = xmlStrEqual(), iVar3 != 0)) goto switchD_000a2568_default;
          }
        }
        break;
      case 4:
        if ((*(int *)(iVar4 + 4) == 2) &&
           (((char *)piVar6[1] == (char *)0x0 ||
            ((*(char *)piVar6[1] == **(char **)(iVar4 + 8) && (iVar1 = xmlStrEqual(), iVar1 != 0))))
           )) {
          iVar1 = piVar6[2];
          if (*(int *)(iVar4 + 0x24) != 0) {
            if (iVar1 == 0) goto switchD_000a2568_default;
            iVar3 = *(int *)(*(int *)(iVar4 + 0x24) + 8);
            goto LAB_000a2672;
          }
joined_r0x000a2652:
          if (iVar1 == 0) goto switchD_000a2568_default;
        }
        break;
      case 5:
        if (((0x15 < *(uint *)(iVar4 + 4)) ||
            (-1 < (int)((0x242200U >> (*(uint *)(iVar4 + 4) & 0xff)) << 0x1f))) &&
           (iVar4 = *(int *)(iVar4 + 0x14), iVar4 != 0)) goto LAB_000a25ae;
        break;
      case 6:
        if (piVar6[1] == 0) {
          iVar5 = iVar5 + 1;
          piVar6 = (int *)(iVar1 + iVar3 + 0xc);
          iVar1 = *(int *)(iVar1 + iVar3 + 0xc);
          if (iVar1 == 1) goto switchD_000a2568_caseD_0;
          if (iVar1 != 2) break;
          if (piVar6[1] == 0) goto LAB_000a276e;
        }
        if ((iVar4 != 0) &&
           ((0x15 < *(uint *)(iVar4 + 4) ||
            (-1 < (int)((0x242200U >> (*(uint *)(iVar4 + 4) & 0xff)) << 0x1f))))) {
          do {
            while( true ) {
              do {
                iVar4 = *(int *)(iVar4 + 0x14);
                if (iVar4 == 0) goto LAB_000a25f0;
              } while (((*(int *)(iVar4 + 4) != 1) || (*(char *)piVar6[1] != **(char **)(iVar4 + 8))
                       ) || (iVar1 = xmlStrEqual(), iVar1 == 0));
              if (*(int *)(iVar4 + 0x24) != 0) break;
              if (piVar6[2] == 0) goto LAB_000a2706;
            }
          } while (((*(int *)(*(int *)(iVar4 + 0x24) + 8) == 0) || (piVar6[2] == 0)) ||
                  (iVar1 = xmlStrEqual(), iVar1 == 0));
LAB_000a2706:
          if (*piVar6 == 6) {
            iVar1 = iVar5;
          }
          else {
            iVar1 = iVar5 + -1;
          }
          FUN_000a0e18(&local_34,iVar1,iVar4);
          goto switchD_000a2568_default;
        }
        break;
      case 7:
        if (*(int *)(iVar4 + 4) == 1) {
          if (*(int *)(iVar4 + 0x24) == 0) {
            iVar1 = piVar6[1];
            goto joined_r0x000a2652;
          }
          iVar3 = *(int *)(*(int *)(iVar4 + 0x24) + 8);
          if (iVar3 == 0) goto switchD_000a2568_default;
          iVar1 = piVar6[1];
LAB_000a269c:
          if (iVar1 != 0) {
LAB_000a2672:
            iVar1 = xmlStrEqual(iVar1,iVar3);
            if (iVar1 != 0) goto switchD_000a2568_default;
          }
        }
        break;
      case 8:
        bVar7 = *(int *)(iVar4 + 4) == 1;
LAB_000a25a4:
        if (bVar7) goto switchD_000a2568_default;
        break;
      default:
        goto switchD_000a2568_default;
      }
LAB_000a25f0:
      if (local_2c == 0) goto LAB_000a2606;
      if (0 < local_34) {
        local_34 = local_34 + -1;
        iVar5 = *(int *)(local_2c + local_34 * 8);
        iVar4 = *(int *)(local_2c + local_34 * 8 + 4);
        goto LAB_000a2534;
      }
      (*xmlFree)();
LAB_000a2606:
      param_1 = *(int *)(param_1 + 8);
    } while (param_1 != 0);
    uVar2 = 0;
  }
  return uVar2;
switchD_000a2568_default:
  iVar5 = iVar5 + 1;
  goto LAB_000a2534;
}
