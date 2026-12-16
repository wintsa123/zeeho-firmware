// 功能：H4 接收状态机：从接收 FIFO 取数据解析包类型/头部/长度，完成包后回调给上层并转储原始数据，处理波特率切换失败重启。
// 名称：FUN_000755c8
// 地址：0x755c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000755c8(void)

{
  int iVar1;
  uint uVar2;
  undefined2 local_24 [2];

  iVar1 = get_fifo_instance();
  iVar1 = (**(code **)(iVar1 + 4))(5);
  if (iVar1 != 0) {
    if ((DAT_00174df0 & 0xffff) != 0) {
LAB_000755fc:
      do {
        iVar1 = get_fifo_instance();
        uVar2 = (**(code **)(iVar1 + 0x10))(5);
        if (uVar2 < (DAT_00174df0 & 0xffff)) break;
        iVar1 = get_fifo_instance();
        (**(code **)(iVar1 + 0x1c))(5,&DAT_00174e00 + (DAT_00174df0 >> 0x10),DAT_00174df0 & 0xffff);
        DAT_00174df0._2_2_ = DAT_00174df0._2_2_ + (short)DAT_00174df0;
        switch(DAT_00174de8) {
        case 1:
          if (DAT_00174e00 == '\x03') {
            DAT_00174df0 = CONCAT22(DAT_00174df0._2_2_,3);
            DAT_00174de8 = 4;
          }
          else if (DAT_00174e00 == '\x04') {
            DAT_00174de8 = 2;
            DAT_00174df0 = CONCAT22(DAT_00174df0._2_2_,2);
          }
          else if (DAT_00174e00 == '\x02') {
            DAT_00174de8 = 3;
            DAT_00174df0 = CONCAT22(DAT_00174df0._2_2_,4);
          }
          else {
            bw_debug(0,"h4 unknown packet type %02x");
            DAT_00174de8 = 1;
            DAT_00174df0 = 1;
            if (DAT_001750ac != 0) {
              bw_debug(0,"HAL_System_Reset:baudrate change failed");
              HAL_Delay_Ms(0x32);
              HAL_System_Reset(0xffffffff);
              if ((short)DAT_00174df0 == 0) goto LAB_000756e4;
            }
          }
          break;
        case 2:
          DAT_00174df0 = CONCAT22(DAT_00174df0._2_2_,(ushort)DAT_00174e02);
          if (DAT_00174e02 != 0) goto LAB_000756ce;
LAB_000756fc:
          bw_debug(0,"h4 next read is null");
          DAT_00174de8 = 6;
          if ((short)DAT_00174df0 != 0) break;
          goto LAB_00075648;
        case 3:
          iVar1 = little_endian_read_16(&DAT_00174e00,3);
          DAT_00174df0 = CONCAT22(DAT_00174df0._2_2_,(short)iVar1);
          if (iVar1 == 0) goto LAB_000756fc;
LAB_000756ce:
          DAT_00174de8 = 5;
          break;
        case 4:
          DAT_00174de8 = 5;
          DAT_00174df0 = CONCAT22(DAT_00174df0._2_2_,(ushort)DAT_00174e03);
          if (DAT_00174e03 == 0) {
            DAT_001750ac = 0;
            goto LAB_0007569c;
          }
          break;
        case 5:
          DAT_00174de8 = 6;
          DAT_00174df0 = (uint)DAT_00174df0._2_2_ << 0x10;
          goto LAB_00075648;
        default:
          DAT_00174df0 = (uint)DAT_00174df0._2_2_ << 0x10;
          goto LAB_000756e4;
        }
        if (*(code **)(DAT_00174de4 + 0x1c) != (code *)0x0) {
          (**(code **)(DAT_00174de4 + 0x1c))(0);
        }
LAB_000756e4:
        if (DAT_00174de8 == 6) {
LAB_00075648:
          transport_dump_raw(0,DAT_00174e00,&DAT_00174e01,DAT_00174df0._2_2_ + -1);
          if (DAT_00174dfc != (code *)0x0) {
            (*DAT_00174dfc)(DAT_00174e00,&DAT_00174e01,DAT_00174df0._2_2_ + -1);
          }
          DAT_00174de8 = 1;
          DAT_00174df0 = 1;
          if (*(code **)(DAT_00174de4 + 0x1c) == (code *)0x0) {
            DAT_001750ac = 0;
            goto LAB_000755fc;
          }
          (**(code **)(DAT_00174de4 + 0x1c))(0);
        }
        else {
        }
        DAT_001750ac = 0;
      } while ((short)DAT_00174df0 != 0);
    }
LAB_0007569c:
    if (DAT_00174dec == 3) {
      local_24[0] = 0x60;
      DAT_00174dec = 1;
      if (DAT_00174dfc != (code *)0x0) {
        (*DAT_00174dfc)(4,local_24,2);
        return;
      }
    }
  }
  return;
}
