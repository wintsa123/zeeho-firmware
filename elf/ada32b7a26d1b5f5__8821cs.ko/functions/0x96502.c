// 功能：实现 rtw_sec_write_cam_ent：设置、写入或发送数据；调用 rtw_sec_write_cam，操作全局量 LAB_00096536，根据条件分支处理，包含循环遍历。
// 名称：rtw_sec_write_cam_ent
// 地址：0x96502
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sec_write_cam_ent(undefined4 param_1,int param_2,uint param_3,byte *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;

  uVar3 = param_2 * 8;
  iVar2 = 7;
  pbVar4 = param_4;
  do {
    if (iVar2 == 1) {
      uVar1 = (uint)param_4[4] << 0x10 | (uint)param_4[3] << 8 | (uint)param_4[2];
      rtw_sec_write_cam(param_1,uVar3 + 1 & 0xff,uVar1 | (uint)param_4[5] << 0x18,uVar1,pbVar4);
    }
    else {
      if (iVar2 < 2) {
        if (iVar2 == 0) {
          rtw_sec_write_cam(param_1,uVar3 & 0xf8,
                            (uint)param_4[1] << 0x18 | (uint)*param_4 << 0x10 | param_3,
                            (uint)*param_4,pbVar4);
          return;
        }
      }
      else if (iVar2 - 6U < 2) {
        rtw_sec_write_cam(param_1,uVar3 + iVar2 & 0xff,0,iVar2 - 6U,pbVar4);
        goto LAB_00096536;
      }
      uVar1 = (uint)*(byte *)(param_5 + 0x16) << 0x10 | (uint)*(byte *)(param_5 + 0x15) << 8 |
              (uint)*(byte *)(param_5 + 0x14);
      rtw_sec_write_cam(param_1,uVar3 + iVar2 & 0xff,uVar1 | (uint)*(byte *)(param_5 + 0x17) << 0x18
                        ,uVar1,pbVar4);
      if (iVar2 + -1 < 0) {
        return;
      }
    }
LAB_00096536:
    iVar2 = iVar2 + -1;
    param_5 = param_5 + -4;
  } while( true );
}
