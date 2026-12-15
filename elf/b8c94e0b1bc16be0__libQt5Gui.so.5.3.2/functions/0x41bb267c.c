// 功能：实现 box：处理相关业务逻辑；调用 QGridLayoutItem::box、FUN_41bb5064，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：box
// 地址：0x41bb267c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::box(Qt::Orientation, float) const */

float * QGridLayoutItem::box(undefined4 param_1,float *param_2,int *param_3,int param_4)

{
  uint uVar1;
  float fVar2;
  undefined8 uVar3;
  float extraout_s1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;

  FUN_41bb5064();
  uVar1 = (**(code **)(*param_3 + 8))(param_3,param_4);
  if (param_4 == 1) {
    local_40 = 0xbf800000;
    local_3c = param_1;
    uVar3 = (**(code **)(*param_3 + 0xc))(param_3,1,&local_40);
    param_2[1] = (float)uVar3;
    if ((uVar1 & 4) != 0) {
      local_38 = uVar3;
      uVar3 = (**(code **)(*param_3 + 0xc))(param_3,0,&local_40);
    }
    local_38._0_4_ = (float)uVar3;
    *param_2 = (float)local_38;
    if ((uVar1 & 3) == 0) {
      param_2[2] = param_2[1];
    }
    else {
      local_38 = uVar3;
      fVar2 = (float)(**(code **)(*param_3 + 0xc))(param_3,2,&local_40);
      param_2[2] = fVar2;
    }
  }
  else {
    local_3c = 0xbf800000;
    local_40 = param_1;
    uVar3 = (**(code **)(*param_3 + 0xc))(param_3,1,&local_40);
    param_2[1] = (float)((ulonglong)uVar3 >> 0x20);
    if ((uVar1 & 4) != 0) {
      local_38 = uVar3;
      uVar3 = (**(code **)(*param_3 + 0xc))(param_3,0,&local_40);
    }
    local_38._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
    *param_2 = local_38._4_4_;
    if ((uVar1 & 3) == 0) {
      fVar2 = param_2[1];
    }
    else {
      local_38 = uVar3;
      uVar3 = (**(code **)(*param_3 + 0xc))(param_3,2,&local_40);
      fVar2 = (float)((ulonglong)uVar3 >> 0x20);
    }
    param_2[2] = fVar2;
    if (param_3[7] << 0x17 < 0) {
      local_38 = uVar3;
      uVar3 = (**(code **)(*param_3 + 0xc))(param_3,3,&local_40);
      fVar2 = (float)((ulonglong)uVar3 >> 0x20);
      param_2[3] = fVar2;
      if (fVar2 != -1.0) {
        local_38 = uVar3;
        (**(code **)(*param_3 + 0xc))(param_3,0,&local_40);
        fVar2 = param_2[3] - (extraout_s1 - *param_2);
        param_2[3] = fVar2;
        param_2[4] = *param_2 - fVar2;
      }
    }
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    param_2[1] = *param_2;
  }
  return param_2;
}
