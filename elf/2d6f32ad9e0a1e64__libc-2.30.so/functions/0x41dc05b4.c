// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、coprocessor_movefromRt、FUN_41dbf290、SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc05b4
// 地址：0x41dc05b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined8
FUN_41dc05b4(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar7;

  if (param_6 == 0) {
    uVar4 = param_1[2] - param_1[1];
    return CONCAT44((param_1[0x15] - ((int)uVar4 >> 0x1f)) - (uint)(param_1[0x14] < uVar4),
                    param_1[0x14] - uVar4);
  }
  if (param_5 == 1) {
    uVar4 = param_1[1] - param_1[3];
    bVar6 = CARRY4(param_3,uVar4);
    param_3 = param_3 + uVar4;
    param_4 = param_4 + ((int)uVar4 >> 0x1f) + (uint)bVar6;
  }
  else if (param_5 == 2) {
    uVar4 = param_1[8] - param_1[7];
    bVar6 = CARRY4(param_3,uVar4);
    param_3 = param_3 + uVar4;
    param_4 = param_4 + ((int)uVar4 >> 0x1f) + (uint)bVar6;
  }
  if (param_4 < 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_3 = 0xffffffff;
    param_4 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
  }
  else {
    uVar4 = param_1[0x26];
    if (0x5e7 < uVar4 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
    pcVar1 = *(code **)(uVar4 + 0x40);
    lVar7 = (*pcVar1)(param_1,pcVar1,param_3,param_4,0);
    if (lVar7 < 0) {
      param_3 = 0xffffffff;
      param_4 = -1;
    }
    else {
      uVar2 = param_1[7];
      uVar4 = param_1[8];
      *(longlong *)(param_1 + 0x14) = lVar7;
      uVar5 = uVar4 - uVar2;
      param_1[3] = uVar2;
      iVar3 = (int)uVar5 >> 0x1f;
      if ((int)((iVar3 - param_4) - (uint)(uVar5 < param_3)) < 0 ==
          (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar5 < param_3)))) {
        param_1[1] = uVar2 + param_3;
        param_1[2] = uVar2 + param_3;
      }
      else {
        param_1[1] = uVar4;
        param_1[2] = uVar4;
      }
      *param_1 = *param_1 & 0xffffffef;
    }
  }
  return CONCAT44(param_4,param_3);
}
