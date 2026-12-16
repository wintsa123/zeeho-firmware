// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010a68、FUN_00010a4c、FUN_000109a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010a98
// 地址：0x10a98
// 组件：servicemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00010a98(undefined4 param_1,int param_2,uint *param_3,int param_4,code *param_5)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [260];

  uVar5 = 1;
  puVar2 = (uint *)((int)param_3 + param_4);
  do {
    if (puVar2 <= param_3) {
      return uVar5;
    }
    puVar4 = param_3 + 1;
    uVar3 = *param_3;
    if (uVar3 == 0x8004720f) {
      puVar4 = param_3 + 2;
      (**(code **)param_3[1])(param_1,((undefined4 *)param_3[1])[1]);
    }
    else if (uVar3 < 0x80047210) {
      if (uVar3 != 0x720c) {
        if (uVar3 < 0x720d) {
          if (uVar3 == 0x7205) {
            uVar5 = 0xffffffff;
          }
          else if (uVar3 != 0x7206) {
            return 0xffffffff;
          }
        }
        else {
          uVar5 = 0xffffffff;
          if (uVar3 != 0x7211) {
            return 0xffffffff;
          }
        }
      }
    }
    else if (uVar3 == 0x80287202) {
      if ((uint)((int)puVar2 - (int)puVar4) < 0x28) {
        return 0xffffffff;
      }
      if (param_5 != (code *)0x0) {
        FUN_00010a68(auStack_148,auStack_128,0x100,4);
        FUN_00010a4c(auStack_168,puVar4);
        uVar1 = (*param_5)(param_1,puVar4,auStack_168,auStack_148);
        FUN_000109a4(param_1,auStack_148,param_3[9],uVar1);
      }
      puVar4 = param_3 + 0xb;
    }
    else if (uVar3 < 0x80287203) {
      if (3 < uVar3 + 0x7ff78df9) {
        return 0xffffffff;
      }
      puVar4 = param_3 + 3;
    }
    else {
      if (uVar3 != 0x80287203) {
        return 0xffffffff;
      }
      if ((uint)((int)puVar2 - (int)puVar4) < 0x28) {
        return 0xffffffff;
      }
      if (param_2 != 0) {
        FUN_00010a4c(param_2,puVar4);
      }
      uVar5 = 0;
      puVar4 = param_3 + 0xb;
      param_2 = 0;
    }
    param_3 = puVar4;
  } while( true );
}
