// 功能：实现 xmlDOMWrapRemoveNode：清理、释放相关资源或注销对象；调用 xmlUnlinkNode、FUN_000470ac、FUN_00048954，操作全局量 LAB_0004dbc2、LAB_0004db6c，根据条件分支处理，包含循环遍历。
// 名称：xmlDOMWrapRemoveNode
// 地址：0x4da9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlDOMWrapRemoveNode(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  local_34 = 0;
  if ((param_2 == 0 || param_3 == 0) || (*(int *)(param_3 + 0x20) != param_2)) {
    return 0xffffffff;
  }
  if (*(int *)(param_3 + 0x14) != 0) {
    uVar2 = *(uint *)(param_3 + 4);
    if (uVar2 < 6) {
      if (uVar2 < 3) {
        if (1 < uVar2 - 1) {
          return 1;
        }
        xmlUnlinkNode(param_3);
        do {
          if (*(int *)(param_3 + 4) == 1) {
            if ((param_1 == 0) && (piVar4 = *(int **)(param_3 + 0x30), piVar4 != (int *)0x0)) {
              do {
                iVar1 = FUN_000470ac(&local_34,auStack_30,local_2c,piVar4,piVar4);
                if (iVar1 == -1) goto LAB_0004dbc2;
                piVar4 = (int *)*piVar4;
              } while (piVar4 != (int *)0x0);
              iVar1 = *(int *)(param_3 + 0x24);
              if (iVar1 != 0) {
                if (local_34 != 0) goto LAB_0004db6c;
                goto LAB_0004dbd4;
              }
              goto LAB_0004db10;
            }
            iVar1 = *(int *)(param_3 + 0x24);
            if (iVar1 != 0) goto LAB_0004dafe;
LAB_0004db54:
            iVar1 = *(int *)(param_3 + 0x2c);
            if (iVar1 == 0) {
LAB_0004db58:
              iVar1 = *(int *)(param_3 + 0xc);
              if (iVar1 == 0) goto LAB_0004db16;
            }
          }
          else {
            if ((*(int *)(param_3 + 4) == 2) && (iVar1 = *(int *)(param_3 + 0x24), iVar1 != 0)) {
LAB_0004dafe:
              if (local_34 != 0) {
LAB_0004db6c:
                if (0 < local_2c[0]) {
                  iVar3 = 0;
                  do {
                    if (*(int *)(local_34 + iVar3 * 4) == iVar1) {
                      *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(local_34 + (iVar3 + 1) * 4);
                      if (*(int *)(param_3 + 4) == 1) goto LAB_0004db58;
                      goto LAB_0004db16;
                    }
                    iVar3 = iVar3 + 2;
                  } while (iVar3 != local_2c[0] * 2);
                }
              }
              iVar3 = 0;
              if (param_1 == 0) {
LAB_0004dbd4:
                iVar3 = FUN_00048954(param_2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc)
                                    );
                if ((iVar3 == 0) ||
                   (iVar1 = FUN_000470ac(&local_34,auStack_30,local_2c,
                                         *(undefined4 *)(param_3 + 0x24),iVar3), iVar1 == -1)) {
LAB_0004dbc2:
                  if (local_34 == 0) {
                    return 0xffffffff;
                  }
                  (*xmlFree)();
                  return 0xffffffff;
                }
              }
              *(int *)(param_3 + 0x24) = iVar3;
LAB_0004db10:
              if (*(int *)(param_3 + 4) == 1) goto LAB_0004db54;
            }
LAB_0004db16:
            while (iVar1 = *(int *)(param_3 + 0x18), iVar1 == 0) {
              param_3 = *(int *)(param_3 + 0x14);
              if (param_3 == 0) {
                if (local_34 == 0) {
                  return 0;
                }
                (*xmlFree)();
                return 0;
              }
            }
          }
          param_3 = iVar1;
        } while( true );
      }
    }
    else if (1 < uVar2 - 7) {
      return 1;
    }
    xmlUnlinkNode(param_3);
  }
  return 0;
}
