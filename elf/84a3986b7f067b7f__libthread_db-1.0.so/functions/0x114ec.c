// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013178、FUN_000130e4、FUN_00013094、ps_pdread、FUN_00013280，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000114ec
// 地址：0x114ec
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000114ec(int param_1,code *param_2,undefined4 param_3,int param_4,int param_5,uint *param_6,
                byte param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *local_50;
  uint **local_4c;
  int *local_48;
  code *local_44;
  uint *local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *piStack_2c;

  if (param_4 == 0) {
    local_50 = param_6;
    local_4c = &local_40;
    local_44 = param_2;
    local_48 = (int *)FUN_00013178(param_1,param_1 + 0xa4,0xe);
    if (local_48 != (int *)0x0) {
      return (int)local_48;
    }
    if (local_40 == (uint *)0x0) {
      local_3c = param_7 & 1;
    }
    else {
      local_3c = 0;
    }
    if (local_3c != 0) {
      local_30 = param_1;
      piStack_2c = local_48;
      iVar4 = (*local_44)(&local_30,param_3);
      if (iVar4 == 0) {
        return (int)local_48;
      }
      return 0xf;
    }
    local_50 = &local_3c;
    iVar4 = FUN_000130e4(param_1,param_1 + 0x10,1,0);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = *(int *)(param_1 + 0xc);
    if (iVar4 == 0) {
      iVar4 = FUN_00013094(param_1,param_1 + 0xc);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = *(int *)(param_1 + 0xc);
    }
    iVar1 = -(iVar4 + 7U & 0xfffffff8);
    iVar4 = (int)&local_48 + iVar1;
    if (param_6 != local_40) {
      local_48 = &local_38;
      do {
        iVar6 = (int)local_40 - local_3c;
        if (local_40 == (uint *)0x0 || iVar6 == 0) {
          return 0xf;
        }
        iVar5 = ps_pdread(*(undefined4 *)(param_1 + 8),iVar6,iVar4,*(undefined4 *)(param_1 + 0xc));
        piVar2 = local_48;
        if (iVar5 != 0) {
          return 1;
        }
        *(int *)((int)&local_50 + iVar1) = iVar4;
        *(int **)((int)&local_4c + iVar1) = piVar2;
        iVar5 = FUN_00013280(param_1,param_1 + 0x4c,6,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        *(int **)((int)&local_4c + iVar1) = &local_34;
        *(int *)((int)&local_50 + iVar1) = iVar4;
        iVar5 = FUN_00013280(param_1,param_1 + 0x58,7,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = 0;
        if (local_38 != 0) {
          iVar5 = local_34;
        }
        if ((param_5 <= iVar5) &&
           (local_30 = param_1, piStack_2c = (int *)iVar6, iVar6 = (*local_44)(&local_30,param_3),
           iVar6 != 0)) {
          return 0xf;
        }
        uVar3 = local_3c;
        *(uint ***)((int)&local_4c + iVar1) = &local_40;
        *(uint *)((int)&local_50 + iVar1) = iVar4 + uVar3;
        iVar6 = FUN_00013280(param_1,param_1 + 0xa4,0xe,0);
        if (iVar6 != 0) {
          return iVar6;
        }
      } while (local_40 != param_6);
    }
  }
  return 0;
}
