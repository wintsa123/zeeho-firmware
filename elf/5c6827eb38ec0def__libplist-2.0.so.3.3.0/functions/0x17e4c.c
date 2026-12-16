// 功能：实现 plist_real_val_compare：检查条件或比较数据并返回判断结果；调用 plist_get_node_type、plist_get_real_val、ABS、fmin，根据条件分支处理，返回处理结果。
// 名称：plist_real_val_compare
// 地址：0x17e4c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 plist_real_val_compare(int param_1)

{
  double dVar1;
  int iVar2;
  double in_d0;
  double dVar3;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar2 = plist_get_node_type();
  if (iVar2 == 2) {
    local_28 = 0;
    uStack_24 = 0;
    plist_get_real_val(param_1,&local_28);
    dVar1 = (double)CONCAT44(uStack_24,local_28);
    if (dVar1 == in_d0) {
      return 0;
    }
    if ((dVar1 == 0.0 || in_d0 == 0.0) || (ABS(dVar1) + ABS(in_d0) < 2.2250738585072014e-308)) {
      if (ABS(dVar1 - in_d0) < 4.94065645841247e-324) {
        return 0;
      }
    }
    else {
      dVar3 = fmin(ABS(dVar1) + ABS(in_d0),1.79769313486232e+308);
      if (ABS(dVar1 - in_d0) / dVar3 < 2.220446049250313e-16) {
        return 0;
      }
    }
    if (in_d0 <= dVar1) {
      return 1;
    }
  }
  return 0xffffffff;
}
