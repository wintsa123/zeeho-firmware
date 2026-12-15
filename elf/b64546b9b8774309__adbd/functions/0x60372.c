// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030c5e、FUN_00061622、memset、FUN_0002e9fe、FUN_0005fc80，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00060372
// 地址：0x60372
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00060372(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *local_18;
  int local_c;

  iVar5 = param_4 / 2;
  iVar6 = param_5 + iVar5;
  iVar7 = param_6 + iVar5;
  if (((param_4 == 8) && (param_5 == 0)) && (param_6 == 0)) {
    FUN_00030c5e(param_1,param_2,param_3);
  }
  else if (param_4 < 0x10) {
    FUN_00061622(param_1,param_2,param_4 + param_5,param_3,param_6 + param_4);
    if (param_6 + param_5 < 0) {
      memset((void *)(param_1 + (param_6 + param_4 * 2 + param_5) * 4),0,(param_6 + param_5) * -4);
    }
  }
  else {
    iVar3 = FUN_0002e9fe(param_2,param_2 + iVar5 * 4,iVar6,iVar5 - iVar6);
    iVar4 = FUN_0002e9fe(param_3 + iVar5 * 4,param_3,iVar7,iVar7 - iVar5);
    bVar2 = false;
    bVar1 = false;
    switch(iVar4 + iVar3 * 3) {
    case 2:
      FUN_0005fc80(param_7,param_2,param_2 + iVar5 * 4,iVar6,iVar5 - iVar6);
      FUN_0005fc80(param_7 + iVar5 * 4,param_3,param_3 + iVar5 * 4,iVar7,iVar5 - iVar7);
      bVar2 = true;
      break;
    case 3:
      bVar1 = true;
      break;
    case 4:
      FUN_0005fc80(param_7,param_2,param_2 + iVar5 * 4,iVar6,iVar5 - iVar6);
      FUN_0005fc80(param_7 + iVar5 * 4,param_3 + iVar5 * 4,param_3,iVar7,iVar7 - iVar5);
      break;
    case -4:
      FUN_0005fc80(param_7,param_2 + iVar5 * 4,param_2,iVar6,iVar6 - iVar5);
      FUN_0005fc80(param_7 + iVar5 * 4,param_3,param_3 + iVar5 * 4,iVar7,iVar5 - iVar7);
      break;
    case -3:
      bVar1 = true;
      break;
    case -2:
      FUN_0005fc80(param_7,param_2 + iVar5 * 4,param_2,iVar6,iVar6 - iVar5);
      FUN_0005fc80(param_7 + iVar5 * 4,param_3 + iVar5 * 4,param_3,iVar7,iVar7 - iVar5);
      bVar2 = true;
      break;
    case -1:
    case 0:
    case 1:
      bVar1 = true;
    }
    if (((iVar5 == 4) && (param_5 == 0)) && (param_6 == 0)) {
      if (bVar1) {
        memset((void *)(param_4 * 4 + param_7),0,0x20);
      }
      else {
        FUN_00036f76(param_7 + param_4 * 4,param_7,param_7 + 0x10);
      }
      FUN_00036f76(param_1,param_2,param_3);
      FUN_00036f76(param_1 + param_4 * 4,param_2 + 0x10,param_3 + 0x10);
    }
    else if (((iVar5 == 8) && (param_5 == 0)) && (param_6 == 0)) {
      if (bVar1) {
        memset((void *)(param_4 * 4 + param_7),0,0x40);
      }
      else {
        FUN_00030c5e(param_7 + param_4 * 4,param_7,param_7 + 0x20);
      }
      FUN_00030c5e(param_1,param_2,param_3);
      FUN_00030c5e(param_1 + param_4 * 4,param_2 + 0x20,param_3 + 0x20);
    }
    else {
      iVar6 = param_4 * 8 + param_7;
      if (bVar1) {
        memset((void *)(param_7 + param_4 * 4),0,param_4 << 2);
      }
      else {
        FUN_00060372(param_7 + param_4 * 4,param_7,param_7 + iVar5 * 4,iVar5,0,0,iVar6);
      }
      FUN_00060372(param_1,param_2,param_3,iVar5,0,0,iVar6);
      FUN_00060372(param_1 + param_4 * 4,param_2 + iVar5 * 4,param_3 + iVar5 * 4,iVar5,param_5,
                   param_6,iVar6);
    }
    local_c = FUN_00030922(param_7,param_1,param_1 + param_4 * 4,param_4);
    if (bVar2) {
      iVar6 = FUN_00030af2(param_7 + param_4 * 4,param_7,param_7 + param_4 * 4,param_4);
      iVar6 = -iVar6;
    }
    else {
      iVar6 = FUN_00030922(param_7 + param_4 * 4,param_7 + param_4 * 4,param_7,param_4);
    }
    local_c = local_c + iVar6;
    iVar6 = FUN_00030922(param_1 + iVar5 * 4,param_1 + iVar5 * 4,param_7 + param_4 * 4,param_4);
    uVar8 = local_c + iVar6;
    if (uVar8 != 0) {
      local_18 = (uint *)((param_4 + iVar5) * 4 + param_1);
      uVar9 = *local_18;
      *local_18 = uVar8 + uVar9;
      if (uVar8 + uVar9 < uVar8) {
        do {
          local_18 = local_18 + 1;
          uVar8 = *local_18;
          *local_18 = uVar8 + 1;
        } while (uVar8 + 1 == 0);
      }
    }
  }
  return;
}
