// 功能：实现 CsrAbcspStartTshyTimer：初始化、分配或创建对象并建立所需关联；调用 driver_get_log_level、fprintf、CsrAbcspCancelTshyTimer、driver_get_module，使用字符串 "[GOC-D] GocAbcspStartTshyTimer:%d%s"，并访问全局量 LAB_00032236，根据条件分支处理。
// 名称：CsrAbcspStartTshyTimer
// 地址：0x32124
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspStartTshyTimer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] GocAbcspStartTshyTimer:%d%s",param_1,"\n");
  }
  CsrAbcspCancelTshyTimer();
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00032236:
    iVar1 = 2;
    goto LAB_0003225e;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_0003223e:
              iVar1 = 2;
              goto LAB_0003225e;
            }
LAB_00032232:
            iVar1 = 3;
            goto LAB_0003225e;
          }
          goto LAB_00032236;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00032210:
        if (2 < uVar2) goto LAB_00032256;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00032210;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00032232;
        if (iVar1 != 0x8601) goto LAB_00032256;
      }
    }
LAB_0003225c:
    iVar1 = 5;
    goto LAB_0003225e;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_0003225e;
        }
        goto LAB_00032256;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_0003225e;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00032256;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_0003225e;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_0003225c;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_0003225e;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_0003225e;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_0003225e;
      }
      if (iVar1 == 0x8201) goto LAB_0003223e;
    }
LAB_00032256:
    iVar1 = -1;
  }
LAB_0003225e:
  if (iVar1 == 2) {
    DAT_00145b98 = (**(code **)(g_profile_func + 0x74))(param_1,&LAB_00031fe8_1,0);
    return;
  }
  DAT_00145b98 = (**(code **)(g_profile_func + 0x74))(&DAT_0003d090,&LAB_00031fe8_1,0,0,param_4);
  return;
}
