// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x41afffff、0x40200000，返回处理结果。
// 名称：FUN_41f20d80
// 地址：0x41f20d80
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f20d80(void)

{
  uint uVar1;
  double in_d0;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;

  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x41afffff < uVar1) {
    return 0;
  }
  if (uVar1 < 0x40200000) {
    if (uVar1 < 0x40122e8b) {
      dVar8 = 14.65761769482562;
      dVar4 = 153.87539420832033;
      dVar5 = 270.4702786580835;
      dVar6 = 136.2067942182152;
      dVar14 = -3.2336457935133534;
      dVar13 = -11.193166886035675;
      dVar12 = -7.635696138235278;
      dVar7 = -1.4507384678095299;
      dVar11 = -0.07030309954836247;
      dVar10 = 22.22029975320888;
      dVar2 = -8.875343330325264e-08;
      if (0x4006db6c < uVar1) {
        dVar2 = -2.547046017719519e-09;
        dVar4 = 1127.9967985690741;
        dVar13 = -58.07917047017376;
        dVar6 = 361.51398305030386;
        dVar7 = -2.409032215495296;
        dVar8 = 173.58093081333575;
        dVar14 = -31.44794705948885;
        dVar10 = 35.85603380552097;
        dVar5 = 1193.6078379211153;
        dVar11 = -0.07031196163814817;
        dVar12 = -21.96597747348831;
      }
    }
    else {
      dVar2 = -1.141254646918945e-11;
      dVar4 = 9625.445143577745;
      dVar13 = -331.23129964917297;
      dVar6 = 1051.2523059570458;
      dVar7 = -4.159610644705878;
      dVar8 = 2406.058159229391;
      dVar14 = -346.4333883656049;
      dVar10 = 60.753938269230034;
      dVar5 = 5978.970943338558;
      dVar11 = -0.07031249408735993;
      dVar12 = -67.67476522651673;
    }
  }
  else {
    dVar2 = 0.0;
    dVar4 = 116752.97256437592;
    dVar13 = -2485.216410094288;
    dVar6 = 3833.7447536412183;
    dVar7 = -8.081670412753498;
    dVar8 = 47627.728414673096;
    dVar14 = -5253.043804907295;
    dVar10 = 116.53436461966818;
    dVar5 = 40597.857264847255;
    dVar11 = -0.07031249999999004;
    dVar12 = -257.06310567970485;
  }
  dVar3 = 1.0 / (in_d0 * in_d0);
  dVar9 = dVar3 * dVar3;
  return SUB84((dVar2 + dVar3 * dVar11 + (dVar7 + dVar3 * dVar12) * dVar9 +
               (dVar13 + dVar3 * dVar14) * dVar9 * dVar9) /
               (dVar10 * dVar3 + 1.0 + (dVar6 + dVar3 * dVar5) * dVar9 +
               (dVar4 + dVar3 * dVar8) * dVar9 * dVar9) + 1.0,0);
}
