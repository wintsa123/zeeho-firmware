// 功能：实现 _gfortran_erfc_scaled_r8：处理相关业务逻辑；调用 exp、trunc，操作全局量 DAT_000b1ac0、DAT_000b1b28，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_erfc_scaled_r8
// 地址：0x9ef68
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_erfc_scaled_r8(void)

{
  double *pdVar1;
  double *pdVar2;
  double in_d0;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  dVar3 = in_d0;
  if (in_d0 <= 0.0) {
    dVar3 = -in_d0;
  }
  if (dVar3 <= 0.46875) {
    if (1.11e-16 < dVar3) {
      dVar3 = dVar3 * dVar3;
      dVar5 = (((dVar3 * 0.18577770618460315 + 3.1611237438705655) * dVar3 + 113.86415415105016) *
               dVar3 + 377.485237685302) * dVar3 + 3209.3775891384694;
      dVar4 = (((dVar3 + 23.601290952344122) * dVar3 + 244.02463793444417) * dVar3 +
              1282.6165260773723) * dVar3 + 2844.236833439171;
    }
    else {
      dVar4 = 2844.236833439171;
      dVar3 = 0.0;
      dVar5 = 3209.3775891384694;
    }
    dVar3 = exp(dVar3);
    return SUB84(dVar3 * (1.0 - (in_d0 * dVar5) / dVar4),0);
  }
  if (dVar3 <= 4.0) {
    dVar7 = 15.744926110709835;
    pdVar2 = (double *)&DAT_000b1ac0;
    pdVar1 = (double *)&DAT_000b1b28;
    dVar4 = dVar3 * 2.1531153547440383e-08;
    dVar6 = 0.5641884969886701;
    dVar5 = dVar3;
    while( true ) {
      dVar4 = (dVar6 + dVar4) * dVar3;
      dVar5 = (dVar7 + dVar5) * dVar3;
      if (pdVar2 == (double *)&DAT_000b1af0) break;
      dVar6 = *pdVar2;
      pdVar2 = pdVar2 + 1;
      dVar7 = *pdVar1;
      pdVar1 = pdVar1 + 1;
    }
    dVar3 = (dVar4 + 1230.3393547979972) / (dVar5 + 1230.3393548037495);
    goto joined_r0x0009f0b4;
  }
  if (26.543 <= dVar3) {
    if (2.53e+307 <= dVar3) {
      dVar3 = 0.0;
      goto joined_r0x0009f0b4;
    }
    if (67100000.0 <= dVar3) {
      dVar3 = 0.5641895835477563 / dVar3;
      goto joined_r0x0009f0b4;
    }
  }
  dVar5 = 1.0 / (dVar3 * dVar3);
  dVar3 = (0.5641895835477563 -
          ((dVar5 * (dVar5 * (dVar5 * (dVar5 * (dVar5 * 0.016315387137302097 + 0.30532663496123236)
                                      + 0.36034489994980445) + 0.12578172611122926) +
                    0.016083785148742275) + 0.0006587491615298378) * dVar5) /
          (dVar5 * (dVar5 * (dVar5 * ((dVar5 + 2.568520192289822) * dVar5 + 1.8729528499234604) +
                            0.5279051029514285) + 0.06051834131244132) + 0.0023352049762686918)) /
          dVar3;
joined_r0x0009f0b4:
  if (in_d0 < 0.0) {
    if (in_d0 < -26.628) {
      return 0;
    }
    dVar5 = trunc(in_d0 * 16.0);
    dVar5 = dVar5 * 0.0625;
    dVar4 = exp(dVar5 * dVar5);
    dVar5 = exp((in_d0 - dVar5) * (in_d0 + dVar5));
    dVar3 = (dVar4 * dVar5 + dVar4 * dVar5) - dVar3;
  }
  return SUB84(dVar3,0);
}
