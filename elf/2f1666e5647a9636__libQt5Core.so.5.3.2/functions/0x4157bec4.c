// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 ioctl、FUN_4157c6e0、read、FUN_4157c80c、FUN_4157c850，操作全局量 LAB_4157c0da、LAB_4157c02a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4157bec4
// 地址：0x4157bec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157bec4(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  QHashData *this;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  Node *pNVar8;
  int iVar9;
  int *piVar10;
  size_t sStack_1050;
  QHashData *local_104c;
  int local_1048;
  int local_1044;
  QString aQStack_1040 [4];
  int local_103c;
  undefined1 auStack_1038 [8];
  int *local_1030;
  int aiStack_1028 [1025];

  sStack_1050 = 0;
  ioctl(*(int *)(param_1 + 8),0x541b,&sStack_1050);
  FUN_4157c6e0(auStack_1038,sStack_1050);
  sStack_1050 = read(*(int *)(param_1 + 8),local_1030,sStack_1050);
  piVar10 = (int *)((int)local_1030 + sStack_1050);
  local_104c = (QHashData *)QHashData::shared_null;
  for (piVar7 = local_1030; piVar7 < piVar10; piVar7 = (int *)((int)piVar7 + piVar7[3] + 0x10)) {
    puVar1 = (undefined4 *)FUN_4157c80c(&local_104c,piVar7,0);
    if ((QHashData *)*puVar1 == local_104c) {
      FUN_4157c850(&local_104c);
      piVar2 = (int *)FUN_4157c80c(&local_104c,piVar7,&local_103c);
      this = (QHashData *)*piVar2;
      if (this == local_104c) {
        iVar3 = QHashData::willGrow(this);
        if (iVar3 != 0) {
          piVar2 = (int *)FUN_4157c80c(&local_104c,piVar7,&local_103c);
        }
        iVar3 = local_103c;
        piVar4 = (int *)QHashData::allocateNode(local_104c,4);
        *piVar4 = *piVar2;
        piVar4[1] = iVar3;
        piVar4[2] = *piVar7;
        piVar4[3] = (int)piVar7;
        iVar3 = *(int *)(local_104c + 0xc);
        *piVar2 = (int)piVar4;
        *(int *)(local_104c + 0xc) = iVar3 + 1;
      }
      else {
        *(int **)(this + 0xc) = piVar7;
      }
    }
    else {
      piVar2 = (int *)FUN_4157c8a0(&local_104c,piVar7);
      *(uint *)(*piVar2 + 4) = *(uint *)(*piVar2 + 4) | piVar7[1];
    }
  }
  iVar3 = 0;
  do {
    if (iVar3 == *(int *)(local_104c + 0x18)) goto LAB_4157c0da;
    iVar3 = iVar3 + 1;
    pNVar8 = *(Node **)(*(int *)(local_104c + 4) + -4 + iVar3 * 4);
  } while (local_104c == (QHashData *)pNVar8);
  do {
    if (local_104c == (QHashData *)pNVar8) {
LAB_4157c0da:
      FUN_4157c710(&local_104c);
      if (local_1030 != aiStack_1028) {
        free(local_1030);
      }
      return;
    }
    piVar7 = *(int **)(pNVar8 + 0xc);
    pNVar8 = (Node *)QHashData::nextNode(pNVar8);
    local_1048 = *piVar7;
    FUN_4157be58(&local_1044,param_1);
    if (*(int *)(local_1044 + 4) == 0) {
      local_1048 = -local_1048;
      FUN_4157be58(&local_103c,param_1);
      iVar3 = local_103c;
      local_103c = local_1044;
      local_1044 = iVar3;
      FUN_414d7bdc(&local_103c);
      if (*(int *)(local_1044 + 4) != 0) goto LAB_4157c02a;
    }
    else {
LAB_4157c02a:
      if ((piVar7[1] & 0x2c00U) == 0) {
        uVar6 = 0;
      }
      else {
        FUN_4157c740(param_1 + 0xc,&local_1044);
        FUN_4157be58(aQStack_1040,param_1,local_1048);
        iVar9 = param_1 + 0x10;
        FUN_4157c7bc(iVar9);
        piVar10 = (int *)FUN_4156f534(iVar9,&local_1048,0);
        local_103c = *piVar10;
        FUN_4157c7bc(iVar9);
        iVar3 = *(int *)(param_1 + 0x10);
        while( true ) {
          if ((local_103c == iVar3) || (*(int *)(local_103c + 8) != local_1048)) break;
          iVar5 = operator==((QString *)(local_103c + 0xc),aQStack_1040);
          if (iVar5 == 0) {
            FUN_4157c8fa(&local_103c);
          }
          else {
            local_103c = FUN_4157c90a(iVar9,local_103c);
          }
        }
        FUN_414d7bdc(aQStack_1040);
        piVar10 = (int *)FUN_4156f534(iVar9,&local_1048,0);
        if (*piVar10 == *(int *)(param_1 + 0x10)) {
          inotify_rm_watch(*(int *)(param_1 + 8),*piVar7);
        }
        uVar6 = 1;
      }
      if (local_1048 < 0) {
        FUN_415da408();
      }
      else {
        FUN_415da3e0(param_1,&local_1044,uVar6);
      }
    }
    FUN_414d7bdc(&local_1044);
  } while( true );
}
