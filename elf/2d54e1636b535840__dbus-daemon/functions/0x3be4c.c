// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ff30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003be4c
// 地址：0x3be4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003be4c(uint param_1,undefined4 *param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6,int *param_7,int param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  uVar3 = (uint)*(byte *)(*param_7 + param_8);
  *param_3 = uVar3;
  if (uVar3 == 0x6c || uVar3 == 0x42) {
    puVar5 = param_4;
    uVar3 = FUN_0002ff30(param_7,param_8 + 0xc,uVar3,0,param_4);
    if (param_1 < uVar3) {
      *param_2 = 0x11;
      return false;
    }
    uVar1 = FUN_0002ff30(param_7,param_8 + 4,*param_3,0,puVar5);
    if (param_1 < uVar1) {
      *param_2 = 0x12;
    }
    else {
      uVar2 = uVar3 + 0x17 & 0xfffffff8;
      uVar4 = uVar1 + uVar2;
      if (uVar4 <= param_1) {
        *param_6 = uVar1;
        *param_4 = uVar3;
        *param_5 = uVar2;
        *param_2 = 0;
        return uVar4 <= param_9;
      }
      *param_2 = 0x13;
    }
  }
  else {
    *param_2 = 0xd;
  }
  return false;
}
