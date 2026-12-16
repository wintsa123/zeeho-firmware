// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00147f48
// 地址：0x147f48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00147f48(byte *param_1,byte *param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = (param_8 + 1U | 1) << (param_5 & 0xff);
  if (0 < param_4) {
    param_5 = param_5 + 1;
    iVar3 = 0;
    do {
      while( true ) {
        uVar2 = (int)(param_7 * (uint)*param_2 + param_6 * (uint)*param_1 + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        *param_1 = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[1] + param_6 * (uint)param_1[1] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[1] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[2] + param_6 * (uint)param_1[2] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[2] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[3] + param_6 * (uint)param_1[3] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[3] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[4] + param_6 * (uint)param_1[4] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[4] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[5] + param_6 * (uint)param_1[5] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[5] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[6] + param_6 * (uint)param_1[6] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[6] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[7] + param_6 * (uint)param_1[7] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[7] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[8] + param_6 * (uint)param_1[8] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[8] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[9] + param_6 * (uint)param_1[9] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[9] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[10] + param_6 * (uint)param_1[10] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[10] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[0xb] + param_6 * (uint)param_1[0xb] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[0xb] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[0xc] + param_6 * (uint)param_1[0xc] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[0xc] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[0xd] + param_6 * (uint)param_1[0xd] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[0xd] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[0xe] + param_6 * (uint)param_1[0xe] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[0xe] = (byte)uVar2;
        uVar2 = (int)(param_7 * (uint)param_2[0xf] + param_6 * (uint)param_1[0xf] + iVar1) >>
                (param_5 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) break;
        iVar3 = iVar3 + 1;
        param_1[0xf] = (byte)uVar2;
        param_2 = param_2 + param_3;
        param_1 = param_1 + param_3;
        if (param_4 == iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + param_3;
      param_1[0xf] = (byte)((int)-uVar2 >> 0x1f);
      param_1 = param_1 + param_3;
    } while (param_4 != iVar3);
  }
  return;
}
