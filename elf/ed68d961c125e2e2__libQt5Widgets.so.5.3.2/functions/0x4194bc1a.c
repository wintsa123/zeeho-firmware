// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41948a56、FUN_4194b872、FUN_4194baea、QPersistentModelIndex::~QPersistentModelIndex、FUN_4194bbd6，操作全局量 LAB_4194bc2a、LAB_4194bd08，根据条件分支处理，包含循环遍历。
// 名称：FUN_4194bc1a
// 地址：0x4194bc1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194bc1a(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_34;
  uint local_30;
  uint local_2c [2];

LAB_4194bc2a:
  uVar1 = *param_1;
  uVar4 = *param_2;
  iVar5 = uVar4 - uVar1;
  if (0x40 < iVar5) {
    if (param_3 != 0) {
      uVar3 = uVar1 + 4;
      uVar6 = uVar1 + (iVar5 >> 3) * 4;
      param_3 = param_3 + -1;
      uVar7 = uVar4 - 4;
      local_30 = uVar6;
      local_2c[0] = uVar3;
      iVar5 = FUN_41948a56(local_2c,(QPersistentModelIndex *)&local_30);
      local_30 = uVar7;
      if (iVar5 == 0) {
        local_2c[0] = uVar3;
        iVar5 = FUN_41948a56(local_2c,(QPersistentModelIndex *)&local_30);
        if (iVar5 != 0) goto LAB_4194bd08;
        local_30 = uVar7;
        local_2c[0] = uVar6;
        iVar5 = FUN_41948a56(local_2c,(QPersistentModelIndex *)&local_30);
        if (iVar5 != 0) goto LAB_4194bcf2;
      }
      else {
        local_2c[0] = uVar6;
        iVar5 = FUN_41948a56(local_2c,(QPersistentModelIndex *)&local_30);
        if (iVar5 == 0) {
          local_30 = uVar7;
          local_2c[0] = uVar3;
          iVar5 = FUN_41948a56(local_2c,(QPersistentModelIndex *)&local_30);
          if (iVar5 != 0) {
LAB_4194bcf2:
            local_30 = uVar7;
            goto LAB_4194bd0a;
          }
LAB_4194bd08:
          local_30 = uVar3;
          goto LAB_4194bd0a;
        }
      }
      local_30 = uVar6;
LAB_4194bd0a:
      local_2c[0] = uVar1;
      FUN_4194b872(local_2c,(QPersistentModelIndex *)&local_30);
      do {
        local_30 = uVar1;
        local_2c[0] = uVar3;
        iVar5 = FUN_41948a56(local_2c,(QPersistentModelIndex *)&local_30);
        if (iVar5 == 0) {
          do {
            uVar4 = uVar4 - 4;
            local_30 = uVar4;
            local_2c[0] = uVar1;
            iVar5 = FUN_41948a56(local_2c,(QPersistentModelIndex *)&local_30);
          } while (iVar5 != 0);
          if (uVar4 <= uVar3) goto code_r0x4194bd3e;
          local_30 = uVar4;
          local_2c[0] = uVar3;
          FUN_4194b872(local_2c,(QPersistentModelIndex *)&local_30);
        }
        uVar3 = uVar3 + 4;
      } while( true );
    }
    iVar2 = (iVar5 >> 2) + -2 >> 1;
    while( true ) {
      local_30 = *(undefined4 *)(uVar1 + iVar2 * 4);
      *(undefined4 *)(uVar1 + iVar2 * 4) = 0;
      local_34 = param_3;
      local_2c[0] = uVar1;
      FUN_4194baea(local_2c,iVar2,iVar5 >> 2,(QPersistentModelIndex *)&local_30,0);
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_30);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_34);
    }
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_34);
    while (iVar5 = uVar4 - uVar1, uVar4 = uVar4 - 4, 4 < iVar5) {
      local_34 = uVar1;
      local_30 = uVar4;
      local_2c[0] = uVar4;
      FUN_4194bbd6((QPersistentModelIndex *)&local_34,(QPersistentModelIndex *)&local_30,local_2c);
    }
  }
  return;
code_r0x4194bd3e:
  local_2c[0] = *param_2;
  local_30 = uVar3;
  FUN_4194bc1a((QPersistentModelIndex *)&local_30,local_2c,param_3,0);
  *param_2 = uVar3;
  goto LAB_4194bc2a;
}
