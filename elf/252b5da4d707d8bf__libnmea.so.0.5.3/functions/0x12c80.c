// 功能：实现 nmea_igen_pos_rmove_loop：处理相关业务逻辑；调用 nmea_random、nmea_info2pos、nmea_move_horz、nmea_pos2info，操作全局量 LAB_00012d0a，根据条件分支处理，读写参数对象字段。
// 名称：nmea_igen_pos_rmove_loop
// 地址：0x12c80
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00012c8e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 nmea_igen_pos_rmove_loop(undefined4 param_1,int param_2)

{
  uint in_fpscr;
  double in_d0;
  undefined4 uVar2;
  double dVar1;
  double dVar3;
  undefined8 uVar4;
  undefined1 auStack_20 [20];

  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  nmea_random(0,uVar2,0);
  *(double *)(param_2 + 0x60) = *(double *)(param_2 + 0x60) + in_d0;
  nmea_random(0,uVar2,0);
  dVar3 = *(double *)(param_2 + 0x60);
  dVar1 = in_d0 + *(double *)(param_2 + 0x58);
  *(double *)(param_2 + 0x58) = dVar1;
  if ((int)(in_fpscr & 0xfffffff | (uint)(dVar3 < 0.0) << 0x1f | (uint)(dVar3 == 0.0) << 0x1e |
           (uint)(0.0 <= dVar3) << 0x1d) < 0) {
    dVar3 = dVar3 + 359.0;
    *(double *)(param_2 + 0x60) = dVar3;
  }
  if (359.0 < dVar3) {
    *(double *)(param_2 + 0x60) = dVar3 - 359.0;
  }
  uVar4 = 0x4044000000000000;
  if (dVar1 <= 40.0) {
    uVar4 = 0x3ff0000000000000;
    if (-1 < (char)((byte)((in_fpscr & 0xfffffff) >> 0x18) |
                    (byte)(((uint)(dVar1 < 1.0) << 0x1f) >> 0x18) |
                    (byte)(((uint)(dVar1 == 1.0) << 0x1e) >> 0x18) |
                   (byte)(((uint)(1.0 <= dVar1) << 0x1d) >> 0x18))) goto LAB_00012d0a;
  }
  *(undefined8 *)(param_2 + 0x58) = uVar4;
LAB_00012d0a:
  nmea_info2pos(param_2,auStack_20);
  nmea_move_horz((int)*(undefined8 *)(param_2 + 0x60),
                 (int)((ulonglong)*(undefined8 *)(param_2 + 0x60) >> 0x20),
                 SUB84(*(double *)(param_2 + 0x58) / 3600.0,0),auStack_20,auStack_20);
  nmea_pos2info(auStack_20,param_2);
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_2 + 100);
  return 1;
}
