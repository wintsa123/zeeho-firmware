// 功能：实现 genQrCodeBegin：处理相关业务逻辑；调用 puts、memset、malloc、qrcodegen_encodeText，使用字符串 "genQrCodeBegin text is NULL!"，并访问全局量 DAT_0036d570，根据条件分支处理。
// 名称：genQrCodeBegin
// 地址：0x16c610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int genQrCodeBegin(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_f84 [3920];
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  char local_1d;
  uint local_1c;

  if (param_1 == 0) {
    puts("genQrCodeBegin text is NULL!");
    iVar1 = -1;
  }
  else if (DAT_0036d570 == '\0') {
    memset(&local_34,0,0x10);
    if (param_2 == (uint *)0x0) {
      local_34 = 0;
      local_30 = 1;
      local_2c = 0x28;
      local_28 = 0xffffffff;
    }
    else {
      local_34 = *param_2 & ~((int)*param_2 >> 0x1f);
      if (param_2[1] == 0) {
        local_30 = 1;
      }
      else {
        local_30 = param_2[1];
      }
      local_2c = param_2[2];
      if (0x27 < local_2c) {
        local_2c = 0x28;
      }
      local_28 = param_2[3];
    }
    memset(&DAT_00361fec,0,0xc);
    if (param_3 != (int *)0x0) {
      DAT_00361fec = *param_3;
      DAT_00361ff0 = param_3[1];
      DAT_00361ff4 = param_3[2];
    }
    DAT_0036d574 = malloc(0xf4e);
    if (DAT_0036d574 == (void *)0x0) {
      puts("genQrCodeBegin malloc failed!");
      iVar1 = -3;
    }
    else {
      local_1d = qrcodegen_encodeText
                           (param_1,auStack_f84,DAT_0036d574,local_34,local_30,local_2c,local_28,1);
      if (local_1d == '\0') {
        DAT_0036d570 = '\0';
        puts("genQrCodeBegin failed!");
        iVar1 = -4;
      }
      else {
        DAT_0036d570 = '\x01';
        local_24 = DAT_00361fec;
        local_1c = DAT_00361fec * 3;
        if ((local_1c & 3) != 0) {
          local_1c = (local_1c & 0xfffffffc) + 4;
        }
        puts("genQrCodeBegin success!");
        iVar1 = local_24 * local_1c + 0x36;
      }
    }
  }
  else {
    puts("genQrCodeBegin has executed!");
    iVar1 = -2;
  }
  return iVar1;
}
