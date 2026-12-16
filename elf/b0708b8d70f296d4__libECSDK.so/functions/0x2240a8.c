// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr，使用字符串 "\'()+,-./:=?"，并访问全局量 LAB_002240da，根据条件分支处理。
// 名称：FUN_002240a8
// 地址：0x2240a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002240a8(uint param_1,uint *param_2)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = *param_2;
  if ((int)(uVar2 << 0x1e) < 0) {
    if (0x7f < param_1) {
LAB_002240da:
      uVar2 = uVar2 & 0xfffffffd;
      goto LAB_002240de;
    }
    if (0x19 < (param_1 & 0xffffffdf) - 0x41) {
      bVar3 = 0x1f < param_1;
      if (param_1 != 0x20) {
        bVar3 = 8 < param_1 - 0x30;
      }
      if ((bVar3 && (param_1 != 0x20 && param_1 - 0x30 != 9)) &&
         (pcVar1 = strchr("\'()+,-./:=?",param_1), pcVar1 == (char *)0x0)) goto LAB_002240da;
    }
  }
  else {
LAB_002240de:
    if (((uint)(0x7f < param_1) & uVar2 >> 4) != 0) {
      uVar2 = uVar2 & 0xffffffef;
    }
    if (((uint)(0xff < param_1) & uVar2 >> 2) != 0) {
      uVar2 = uVar2 & 0xfffffffb;
    }
  }
  if ((int)(uVar2 << 0x14) < 0) {
    if (param_1 < 0x10000) goto LAB_00224112;
    uVar2 = uVar2 & 0xfffff7ff;
  }
  if (uVar2 == 0) {
    return 0xffffffff;
  }
LAB_00224112:
  *param_2 = uVar2;
  return 1;
}
