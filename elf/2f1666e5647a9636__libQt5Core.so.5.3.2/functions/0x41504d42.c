// 功能：实现 freeNodeAndRebalance：清理、释放相关资源或注销对象；调用 QMapDataBase::freeNodeAndRebalance、FUN_41504b3c、rotateLeft、rotateRight、free，操作全局量 LAB_41504dfa、LAB_41504e94，根据条件分支处理，包含循环遍历。
// 名称：freeNodeAndRebalance
// 地址：0x41504d42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::freeNodeAndRebalance(QMapNodeBase*) */

void QMapDataBase::freeNodeAndRebalance(QMapNodeBase *param_1)

{
  int iVar1;
  QMapNodeBase *in_r1;
  QMapNodeBase *pQVar2;
  QMapNodeBase *pQVar3;
  QMapNodeBase *extraout_r2;
  int *piVar4;
  QMapNodeBase *pQVar5;
  uint uVar6;
  uint *puVar7;
  QMapNodeBase *pQVar8;

  pQVar5 = *(QMapNodeBase **)(in_r1 + 4);
  pQVar8 = *(QMapNodeBase **)(in_r1 + 8);
  if (pQVar5 == (QMapNodeBase *)0x0) {
    pQVar5 = pQVar8;
    if (*(QMapNodeBase **)(param_1 + 0x14) == in_r1) {
      if (pQVar8 == (QMapNodeBase *)0x0) {
        *(uint *)(param_1 + 0x14) = *(uint *)in_r1 & 0xfffffffc;
      }
      else {
        *(QMapNodeBase **)(param_1 + 0x14) = pQVar8;
      }
    }
  }
  else if (pQVar8 != (QMapNodeBase *)0x0) {
    pQVar3 = pQVar8;
    do {
      pQVar2 = pQVar3;
      pQVar3 = *(QMapNodeBase **)(pQVar2 + 4);
    } while (*(QMapNodeBase **)(pQVar2 + 4) != (QMapNodeBase *)0x0);
    pQVar3 = *(QMapNodeBase **)(pQVar2 + 8);
    if (pQVar2 != in_r1) {
      *(uint *)pQVar5 = *(uint *)pQVar5 & 3 | (uint)pQVar2;
      *(QMapNodeBase **)(pQVar2 + 4) = pQVar5;
      if (pQVar2 != pQVar8) {
        uVar6 = *(uint *)pQVar2;
        if (pQVar3 != (QMapNodeBase *)0x0) {
          *(uint *)pQVar3 = *(uint *)pQVar3 & 3 | uVar6 & 0xfffffffc;
        }
        *(QMapNodeBase **)((*(uint *)pQVar2 & 0xfffffffc) + 4) = pQVar3;
        *(QMapNodeBase **)(pQVar2 + 8) = pQVar8;
        **(uint **)(in_r1 + 8) = **(uint **)(in_r1 + 8) & 3 | (uint)pQVar2;
        pQVar8 = (QMapNodeBase *)(uVar6 & 0xfffffffc);
      }
      uVar6 = *(uint *)in_r1 & 0xfffffffc;
      if (*(QMapNodeBase **)(param_1 + 0xc) == in_r1) {
        *(QMapNodeBase **)(param_1 + 0xc) = pQVar2;
      }
      else if (*(QMapNodeBase **)(uVar6 + 4) == in_r1) {
        *(QMapNodeBase **)(uVar6 + 4) = pQVar2;
      }
      else {
        *(QMapNodeBase **)(uVar6 + 8) = pQVar2;
      }
      *(uint *)pQVar2 = *(uint *)pQVar2 & 3 | uVar6;
      FUN_41504b3c(pQVar2,*(uint *)in_r1 & 1);
      FUN_41504b3c();
      pQVar5 = extraout_r2;
      goto LAB_41504dfa;
    }
    pQVar5 = pQVar3;
  }
  pQVar8 = (QMapNodeBase *)(*(uint *)in_r1 & 0xfffffffc);
  if (pQVar5 != (QMapNodeBase *)0x0) {
    *(uint *)pQVar5 = *(uint *)pQVar5 & 3 | (uint)pQVar8;
  }
  if (*(QMapNodeBase **)(param_1 + 0xc) == in_r1) {
    *(QMapNodeBase **)(param_1 + 0xc) = pQVar5;
  }
  else {
    uVar6 = *(uint *)in_r1 & 0xfffffffc;
    if (*(QMapNodeBase **)(uVar6 + 4) == in_r1) {
      *(QMapNodeBase **)(uVar6 + 4) = pQVar5;
    }
    else {
      *(QMapNodeBase **)(uVar6 + 8) = pQVar5;
    }
  }
LAB_41504dfa:
  if (*(int *)in_r1 << 0x1f < 0) {
    while (pQVar3 = pQVar8, *(QMapNodeBase **)(param_1 + 0xc) != pQVar5) {
      if ((pQVar5 != (QMapNodeBase *)0x0) && (-1 < *(int *)pQVar5 << 0x1f)) goto LAB_41504e94;
      pQVar8 = *(QMapNodeBase **)(pQVar3 + 4);
      if (pQVar8 == pQVar5) {
        pQVar8 = *(QMapNodeBase **)(pQVar3 + 8);
        if (-1 < (int)(*(uint *)pQVar8 << 0x1f)) {
          *(uint *)pQVar8 = *(uint *)pQVar8 | 1;
          *(uint *)pQVar3 = *(uint *)pQVar3 & 0xfffffffe;
          rotateLeft((QMapDataBase *)param_1,pQVar3);
          pQVar8 = *(QMapNodeBase **)(pQVar3 + 8);
        }
        puVar7 = *(uint **)(pQVar8 + 4);
        piVar4 = *(int **)(pQVar8 + 8);
        if (((puVar7 != (uint *)0x0) && (-1 < (int)(*puVar7 << 0x1f))) ||
           ((piVar4 != (int *)0x0 && (-1 < *piVar4 << 0x1f)))) {
          if ((piVar4 == (int *)0x0) || (*piVar4 << 0x1f < 0)) {
            if (puVar7 != (uint *)0x0) {
              *puVar7 = *puVar7 | 1;
            }
            *(uint *)pQVar8 = *(uint *)pQVar8 & 0xfffffffe;
            rotateRight((QMapDataBase *)param_1,pQVar8);
            pQVar8 = *(QMapNodeBase **)(pQVar3 + 8);
          }
          iVar1 = FUN_41504b3c(pQVar8,*(uint *)pQVar3 & 1);
          *(uint *)pQVar3 = *(uint *)pQVar3 | 1;
          puVar7 = *(uint **)(iVar1 + 8);
          if (puVar7 != (uint *)0x0) {
            *puVar7 = *puVar7 | 1;
          }
          rotateLeft((QMapDataBase *)param_1,pQVar3);
          break;
        }
      }
      else {
        if (-1 < (int)(*(uint *)pQVar8 << 0x1f)) {
          *(uint *)pQVar8 = *(uint *)pQVar8 | 1;
          *(uint *)pQVar3 = *(uint *)pQVar3 & 0xfffffffe;
          rotateRight((QMapDataBase *)param_1,pQVar3);
          pQVar8 = *(QMapNodeBase **)(pQVar3 + 4);
        }
        piVar4 = *(int **)(pQVar8 + 4);
        puVar7 = *(uint **)(pQVar8 + 8);
        if (((puVar7 != (uint *)0x0) && (-1 < (int)(*puVar7 << 0x1f))) ||
           ((piVar4 != (int *)0x0 && (-1 < *piVar4 << 0x1f)))) {
          if ((piVar4 == (int *)0x0) || (*piVar4 << 0x1f < 0)) {
            if (puVar7 != (uint *)0x0) {
              *puVar7 = *puVar7 | 1;
            }
            *(uint *)pQVar8 = *(uint *)pQVar8 & 0xfffffffe;
            rotateLeft((QMapDataBase *)param_1,pQVar8);
            pQVar8 = *(QMapNodeBase **)(pQVar3 + 4);
          }
          iVar1 = FUN_41504b3c(pQVar8,*(uint *)pQVar3 & 1);
          *(uint *)pQVar3 = *(uint *)pQVar3 | 1;
          puVar7 = *(uint **)(iVar1 + 4);
          if (puVar7 != (uint *)0x0) {
            *puVar7 = *puVar7 | 1;
          }
          rotateRight((QMapDataBase *)param_1,pQVar3);
          break;
        }
      }
      *(uint *)pQVar8 = *(uint *)pQVar8 & 0xfffffffe;
      pQVar8 = (QMapNodeBase *)(*(uint *)pQVar3 & 0xfffffffc);
      pQVar5 = pQVar3;
    }
    if (pQVar5 != (QMapNodeBase *)0x0) {
LAB_41504e94:
      *(uint *)pQVar5 = *(uint *)pQVar5 | 1;
    }
  }
  free(in_r1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return;
}
