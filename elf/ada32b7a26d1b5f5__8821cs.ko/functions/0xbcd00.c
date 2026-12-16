// 功能：设置 h2c_pkt_hdr_88xx。
// 名称：set_h2c_pkt_hdr_88xx
// 地址：0xbcd00
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 set_h2c_pkt_hdr_88xx(int param_1,uint *param_2,undefined2 *param_3,ushort *param_4)

{
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s!!\n","set_h2c_pkt_hdr_88xx");
  param_2[1] = CONCAT22(*(undefined2 *)((int)param_2 + 6),param_3[1] + 8);
  *param_2 = CONCAT22(*param_3,(short)*param_2) & 0xffffff80 | 0xff01;
  (**(code **)(*(int *)(param_1 + 300) + 100))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x30);
  param_2[1] = (uint)CONCAT12(*(undefined1 *)(param_1 + 0x11c),(short)param_2[1]);
  *param_4 = (ushort)*(byte *)(param_1 + 0x11c);
  *(char *)(param_1 + 0x11c) = *(char *)(param_1 + 0x11c) + '\x01';
  (**(code **)(*(int *)(param_1 + 300) + 0x68))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x30);
  if (*(char *)(param_3 + 2) == '\x01') {
    *param_2 = *param_2 | 0x80;
  }
  return 0;
}
