// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001448c、FUN_000143dc、FUN_000143ce、FUN_00012c28、FUN_000141be，操作全局量 LAB_0001394c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000138b0
// 地址：0x138b0
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_000138b0(int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  void *local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  FUN_0001448c(&local_40,param_1 + 0x10);
  FUN_0001448c(&local_3c,param_1 + 0xc);
  iVar5 = 0;
  local_34 = 0;
  local_38 = &QHashData::shared_null;
  iVar6 = -1;
  while (*(int *)(local_3c + 0xc) != 0) {
    if (*(int *)((int)local_40 + 0xc) == 0) goto LAB_0001394c;
    local_30 = 0;
    local_34 = FUN_000143dc(&local_3c);
    iVar7 = -1;
    FUN_000143ce(&local_3c);
    iVar4 = local_3c;
    while (local_34 != iVar4) {
      iVar1 = FUN_00012c28(param_1,&local_40,*(undefined4 *)(local_34 + 0x10),
                           *(undefined4 *)(local_34 + 0x14),local_2c);
      if ((-1 < iVar1) && ((iVar7 == -1 || (local_2c[0] < iVar7)))) {
        iVar5 = local_34;
        iVar7 = local_2c[0];
        local_30 = iVar1;
      }
      FUN_000141be(&local_34);
    }
    if (-1 < iVar7) {
      *(int *)(iVar5 + 0xc) = local_30;
      FUN_000145f2(&local_38,&local_30,(int *)(iVar5 + 0xc));
      if (*(int *)((int)local_40 + 0xc) != 0) {
        FUN_000143ce(&local_40);
        piVar2 = (int *)FUN_0001452e(&local_40,&local_30,0);
        if ((void *)*piVar2 != local_40) {
          do {
            pvVar3 = *(void **)*piVar2;
            if (pvVar3 == local_40) {
              bVar8 = false;
            }
            else {
              bVar8 = *(int *)((int)pvVar3 + 8) == ((int *)*piVar2)[2];
            }
            QHashData::freeNode(local_40);
            *piVar2 = (int)pvVar3;
            iVar4 = *(int *)((int)local_40 + 0xc) + -1;
            *(int *)((int)local_40 + 0xc) = iVar4;
          } while (bVar8);
          if ((iVar4 <= *(int *)((int)local_40 + 0x18) >> 3) &&
             (*(short *)((int)local_40 + 0x14) < *(short *)((int)local_40 + 0x16))) {
            QHashData::rehash((int)local_40);
          }
        }
      }
      FUN_000143ec(&local_3c,iVar5);
      if (iVar6 < local_30) {
        iVar6 = local_30;
      }
    }
  }
  if (*(int *)((int)local_40 + 0xc) == 0) {
LAB_0001394c:
    local_34 = FUN_000143dc(&local_3c);
    FUN_000143ce(&local_3c);
    while (local_34 != local_3c) {
      iVar6 = iVar6 + 1;
      *(int *)(local_34 + 0xc) = iVar6;
      FUN_000145f2(&local_38,(int *)(local_34 + 0xc));
      FUN_000141be(&local_34);
    }
  }
  FUN_00012a80(param_1 + 0xc,local_38);
  FUN_00014114(&local_38);
  FUN_00014114(&local_3c);
  FUN_00014114(&local_40);
  return;
}
