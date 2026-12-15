// 功能：实现 avpriv_mpegts_parse_packet：解析输入并执行相应处理流程；调用 FUN_000634fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_mpegts_parse_packet
// 地址：0x669a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avpriv_mpegts_parse_packet(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  char *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;

  if (0xbb < param_4) {
    unaff_r5 = param_4;
    unaff_r4 = param_3;
    unaff_r6 = param_1;
    unaff_r8 = param_4;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = param_2;
  do {
    if (param_4 < 0xbc) {
      return -0x41444e49;
    }
    if (*unaff_r4 == 'G') {
      FUN_000634fc(unaff_r6,unaff_r4);
      unaff_r5 = unaff_r5 + -0xbc;
      unaff_r4 = unaff_r4 + 0xbc;
      if (*(int *)(unaff_r6 + 0x44) == 1) {
        return unaff_r8 - unaff_r5;
      }
    }
    else {
      unaff_r4 = unaff_r4 + 1;
      unaff_r5 = unaff_r5 + -1;
    }
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
    param_4 = unaff_r5;
  } while( true );
}
