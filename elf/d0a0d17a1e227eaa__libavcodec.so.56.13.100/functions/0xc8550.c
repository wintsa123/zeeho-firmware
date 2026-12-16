// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_000c8550
// 地址：0xc8550
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c8550(byte *param_1,byte *param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;

  if (param_7 != 0) {
    param_7 = param_7 + -1;
    iVar1 = 1 << (param_4 - 1 & 0xff);
    do {
      while( true ) {
        uVar2 = (int)(param_6 * (uint)*param_2 + param_5 * (uint)*param_1 + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        *param_1 = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[1] + param_5 * (uint)param_1[1] + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[1] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[1] + param_5 * (uVar2 & 0xff) + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[1] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[2] + param_5 * (uint)param_1[2] + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[2] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[2] + param_5 * (uVar2 & 0xff) + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[2] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[3] + param_5 * (uint)param_1[3] + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[3] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[3] + param_5 * (uVar2 & 0xff) + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[3] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[4] + param_5 * (uint)param_1[4] + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[4] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[4] + param_5 * (uVar2 & 0xff) + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[4] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[5] + param_5 * (uint)param_1[5] + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[5] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[5] + param_5 * (uVar2 & 0xff) + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[5] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[6] + param_5 * (uint)param_1[6] + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[6] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[6] + param_5 * (uVar2 & 0xff) + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[6] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[7] + param_5 * (uint)param_1[7] + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[7] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[7] + param_5 * (uVar2 & 0xff) + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f;
        }
        param_1[7] = (byte)uVar2;
        uVar2 = (int)(param_6 * (uint)param_2[8] + param_5 * (uint)param_1[8] + iVar1) >>
                (param_4 & 0xff);
        if ((uVar2 & 0xffffff00) == 0) break;
        param_7 = param_7 + -1;
        param_2 = param_2 + param_3;
        param_1[8] = (byte)((int)-uVar2 >> 0x1f);
        param_1 = param_1 + param_3;
        if (param_7 == -1) {
          return;
        }
      }
      param_7 = param_7 + -1;
      param_1[8] = (byte)uVar2;
      param_2 = param_2 + param_3;
      param_1 = param_1 + param_3;
    } while (param_7 != -1);
  }
  return;
}
