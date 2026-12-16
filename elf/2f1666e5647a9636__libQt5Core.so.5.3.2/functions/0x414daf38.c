// 功能：实现 qFloatDistance：处理相关业务逻辑；操作全局量 LAB_414dafbc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：qFloatDistance
// 地址：0x414daf38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qFloatDistance(double, double) */

longlong qFloatDistance(double param_1,double param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  longlong lVar7;

  lVar1 = 0;
  do {
    if (param_1 == param_2) {
      uVar2 = 0;
      iVar3 = 0;
LAB_414dafbc:
      return lVar1 + CONCAT44(iVar3,uVar2);
    }
    bVar5 = param_1 < 0.0;
    if (param_1 < 0.0 == param_2 < 0.0) {
      if (bVar5) {
        param_1 = -param_1;
      }
      if (bVar5) {
        param_2 = -param_2;
      }
      uVar6 = SUB84(param_2,0);
      iVar4 = (int)((ulonglong)param_2 >> 0x20);
      if (param_1 == 0.0) {
        uVar2 = uVar6;
        iVar3 = iVar4;
      }
      else {
        iVar3 = (int)((ulonglong)param_1 >> 0x20);
        uVar2 = SUB84(param_1,0);
        if (param_2 != 0.0) {
          if (param_1 <= param_2) {
            bVar5 = uVar6 < uVar2;
            uVar2 = uVar6 - uVar2;
            iVar3 = (iVar4 - iVar3) - (uint)bVar5;
          }
          else {
            bVar5 = uVar2 < uVar6;
            uVar2 = uVar2 - uVar6;
            iVar3 = (iVar3 - iVar4) - (uint)bVar5;
          }
        }
      }
      goto LAB_414dafbc;
    }
    if (bVar5) {
      param_1 = -param_1;
    }
    else {
      param_2 = -param_2;
    }
    lVar7 = qFloatDistance(0.0,param_1);
    param_1 = 0.0;
    lVar1 = lVar7 + lVar1;
  } while( true );
}
