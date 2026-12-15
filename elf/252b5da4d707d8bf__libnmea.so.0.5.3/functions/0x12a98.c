// 功能：实现 nmea_igen_noise_loop：处理相关业务逻辑；调用 nmea_random、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nmea_igen_noise_loop
// 地址：0x12a98
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00012ab4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 nmea_igen_noise_loop(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  double in_d0;
  undefined4 uVar4;
  double dVar3;
  int iVar5;

  iVar2 = 0;
  uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
  nmea_random(0,uVar4,0);
  *(int *)(param_2 + 0x20) = (int)(longlong)in_d0;
  nmea_random(0,uVar4,0);
  *(double *)(param_2 + 0x28) = in_d0;
  nmea_random(0,uVar4,0);
  *(double *)(param_2 + 0x30) = in_d0;
  nmea_random(0,uVar4,0);
  *(double *)(param_2 + 0x38) = in_d0;
  nmea_random(0,uVar4,0);
  *(int *)(param_2 + 0x24) = (int)(longlong)in_d0;
  nmea_random(0,uVar4,0);
  *(double *)(param_2 + 0x40) = in_d0;
  nmea_random(0,uVar4,0);
  *(double *)(param_2 + 0x48) = in_d0;
  nmea_random(0,uVar4,0);
  *(double *)(param_2 + 0x58) = in_d0;
  nmea_random(0,uVar4,0);
  *(double *)(param_2 + 0x60) = in_d0;
  nmea_random(0,uVar4,0);
  *(double *)(param_2 + 0x68) = in_d0;
  nmea_random(0,uVar4,0);
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  dVar3 = (double)VectorSignedToFloat((int)(longlong)in_d0,(byte)(in_fpscr >> 0x16) & 3);
  *(double *)(param_2 + 0x50) = dVar3;
  iVar1 = param_2;
  do {
    *(int *)(iVar1 + 0x78) = iVar2;
    uVar4 = (undefined4)((ulonglong)dVar3 >> 0x20);
    nmea_random(0,uVar4,0);
    *(int *)(iVar1 + 0x7c) = (int)(longlong)dVar3;
    nmea_random(0,uVar4,0);
    *(int *)(iVar1 + 0x80) = (int)(longlong)dVar3;
    nmea_random(0,uVar4,0);
    *(int *)(iVar1 + 0x84) = (int)(longlong)dVar3;
    if ((int)(longlong)dVar3 == 0) {
      nmea_random(0,uVar4,0);
      iVar5 = (int)(longlong)dVar3;
      *(int *)(iVar1 + 0x88) = iVar5;
    }
    else {
      nmea_random(0,uVar4,0);
      iVar5 = (int)(longlong)dVar3;
      *(int *)(iVar1 + 0x88) = iVar5;
      *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x14;
    if (0 < iVar5) {
      *(int *)(param_2 + 0x74) = *(int *)(param_2 + 0x74) + 1;
    }
  } while (iVar2 != 0xc);
  return 1;
}
