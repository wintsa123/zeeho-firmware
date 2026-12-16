// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedFixedToFloat、VectorSignedToFloat、FUN_41b9c622，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9c666
// 地址：0x41b9c666
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b9c666(int param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
            undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  int local_3c [3];
  int local_30;
  undefined4 local_2c;

  uVar1 = (uint)(*(int *)(param_1 + 0x20) == param_6);
  local_3c[0] = *param_2;
  if (local_3c[0] == param_6) {
    if (0 < param_5 != uVar1) {
      return 0;
    }
    local_3c[2] = *param_3;
    local_30 = *param_4;
  }
  else {
    local_30 = *param_4;
    local_3c[2] = *param_3;
    iVar2 = param_5 * (local_30 - local_3c[2]) + local_3c[0];
    if (param_6 == iVar2) {
      if (uVar1 != -(param_5 >> 0x1f)) {
        return 0;
      }
    }
    else {
      uVar3 = (uint)(iVar2 < param_6);
      if (uVar3 != local_3c[0] < param_6) {
        dVar6 = (double)VectorSignedFixedToFloat(CONCAT44(param_5,param_5),0x20,0x10);
        dVar5 = (double)VectorSignedToFloat(param_6 - local_3c[0],(byte)(in_fpscr >> 0x16) & 3);
        iVar2 = (int)(longlong)(dVar5 / dVar6);
        if (local_3c[0] < param_6 == uVar1) {
          iVar2 = local_3c[2] + (iVar2 >> 0x10);
          if (local_30 == iVar2) {
            return 0;
          }
          local_3c[2] = iVar2 + 1;
          local_3c[0] = param_6;
          local_3c[1] = 0;
          local_2c = param_7;
          FUN_41b9c622(param_1,local_3c);
          *param_4 = iVar2;
          return 0;
        }
        local_2c = param_7;
        iVar2 = iVar2 + 1 >> 0x10;
        iVar4 = local_3c[2] + iVar2;
        local_3c[0] = param_6;
        local_3c[1] = 0;
        local_30 = iVar4;
        FUN_41b9c622(param_1,local_3c);
        if (*param_4 == iVar4) {
          return 1;
        }
        *param_2 = *param_2 + iVar2 * param_5 + param_5;
        *param_3 = iVar4 + 1;
        return 0;
      }
      if (uVar3 == uVar1) {
        return 0;
      }
    }
    local_3c[0] = param_6;
  }
  local_3c[1] = 0;
  local_2c = param_7;
  FUN_41b9c622(param_1,local_3c);
  return 1;
}
