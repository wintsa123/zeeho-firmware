// 功能：实现 hal_mpt_SetSingleToneTx：设置、写入或发送数据；调用 phydm_mp_set_single_tone、rtw_hal_write_rfreg、rtw_hal_write_bbreg、write_bbreg、rtw_hal_read_rfreg，根据条件分支处理，读写参数对象字段。
// 名称：hal_mpt_SetSingleToneTx
// 地址：0xab754
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetSingleToneTx(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x14);
  if ((byte)(*(char *)(iVar3 + 1) - 0x2aU) < 8) {
    phydm_mp_set_single_tone
              (*(int *)(param_1 + 0x44f0) + 0x3e98,param_2 != 0,*(undefined1 *)(param_1 + 0x35f4));
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x44f0) + 0x3e6c);
    if (iVar4 == 2) {
      uVar2 = 2;
    }
    else if (iVar4 == 4) {
      uVar2 = 1;
    }
    else if (iVar4 == 1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
    }
    *(char *)(param_1 + 0x3629) = (char)param_2;
    if (param_2 == 0) {
      bVar1 = *(byte *)(iVar3 + 1);
      if (bVar1 < 3) {
        rtw_hal_write_rfreg(param_1,0,0x58,0xfffff,_LANCHOR1);
        rtw_hal_write_bbreg(param_1,0x800,0x1000000,1);
        rtw_hal_write_bbreg(param_1,0x800,0x2000000,1);
      }
      else if ((byte)(bVar1 - 3) < 3) {
        rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x35f4),0,0xf0000,3);
        rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x35f4),0x58,2,0);
        rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0);
      }
      else if (2 < (byte)(bVar1 - 0x27)) {
        if ((byte)(bVar1 - 0xc) < 3) {
          if (*(int *)(param_1 + 0x35f4) == 0) {
            rtw_hal_write_rfreg(param_1,0,0,0xf0000,3);
            rtw_hal_write_rfreg(param_1,0,0x56,0xf,0);
          }
          else {
            rtw_hal_write_rfreg(param_1,0,0,0xf0000,3);
            rtw_hal_write_rfreg(param_1,0,0x76,0xf,0);
          }
        }
        else if ((byte)(bVar1 - 0x18) < 3) {
          if (*(int *)(param_1 + 0x35f4) == 0) {
            rtw_hal_write_rfreg(param_1,0,0,0xf0000,3);
            rtw_hal_write_rfreg(param_1,0,0x53,0xf000,0);
          }
        }
        else if ((byte)(bVar1 - 0x1b) < 5) {
          rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x35f4),0,0xf0000,3);
          rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x35f4),0x58,2,0);
          rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0xc);
        }
        else if ((byte)(bVar1 - 0x20) < 3) {
          if (*(int *)(param_1 + 0x35f4) == 0) {
            rtw_hal_write_bbreg(param_1,0x800,0x3000000,3);
            rtw_hal_write_rfreg(param_1,0,0,0x10000,1);
            rtw_hal_write_rfreg(param_1,0,0x53,1,0);
          }
          else {
            rtw_hal_write_bbreg(param_1,0x800,0x3000000,3);
            rtw_hal_write_rfreg(param_1,0,0,0x10000,1);
            rtw_hal_write_rfreg(param_1,0,99,1,0);
          }
        }
      }
      write_bbreg(param_1,0x820,0xffffffff,0x1000100);
      write_bbreg(param_1,0x828,0xffffffff,0x1000100);
    }
    else {
      bVar1 = *(byte *)(iVar3 + 1);
      if (bVar1 < 3) {
        _LANCHOR1 = rtw_hal_read_rfreg(param_1,uVar2,0x58,0xfffff);
        rtw_hal_write_rfreg(param_1,0,0x58,2,1);
        rtw_hal_write_bbreg(param_1,0x800,0x1000000,0);
        rtw_hal_write_bbreg(param_1,0x800,0x2000000,0);
      }
      else if ((byte)(bVar1 - 3) < 3) {
        rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0xf);
        rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x35f4),0x58,2,1);
        rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x35f4),0,0xf0000,2);
      }
      else if (2 < (byte)(bVar1 - 0x27)) {
        if ((byte)(bVar1 - 0xc) < 3) {
          if (*(int *)(param_1 + 0x35f4) == 0) {
            rtw_hal_write_rfreg(param_1,0,0,0xf0000,2);
            rtw_hal_write_rfreg(param_1,0,0x56,0xf,1);
          }
          else {
            rtw_hal_write_rfreg(param_1,0,0,0xf0000,2);
            rtw_hal_write_rfreg(param_1,0,0x76,0xf,1);
          }
        }
        else if ((byte)(bVar1 - 0x18) < 3) {
          if (*(int *)(param_1 + 0x35f4) == 0) {
            rtw_hal_write_rfreg(param_1,0,0,0xf0000,2);
            rtw_hal_write_rfreg(param_1,0,0x53,0xf000,1);
          }
        }
        else if ((byte)(bVar1 - 0x1b) < 5) {
          rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0xf);
          rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x35f4),0x58,2,1);
          rtw_hal_write_rfreg(param_1,*(undefined4 *)(param_1 + 0x35f4),0,0xf0000,2);
        }
        else if ((byte)(bVar1 - 0x20) < 3) {
          if (*(int *)(param_1 + 0x35f4) == 0) {
            rtw_hal_write_bbreg(param_1,0x800,0x3000000);
            rtw_hal_write_rfreg(param_1,0,0,0x10000,0);
            rtw_hal_write_rfreg(param_1,0,0x53,1,1);
          }
          else {
            rtw_hal_write_bbreg(param_1,0x800,0x3000000,0);
            rtw_hal_write_rfreg(param_1,0,0,0x10000,0);
            rtw_hal_write_rfreg(param_1,0,99,1,1);
          }
        }
        else if ((0x1f < (byte)(bVar1 - 6)) || ((0xe003803fU >> (uint)(byte)(bVar1 - 6) & 1) == 0))
        {
          rtw_hal_write_bbreg(param_1,0xd00,0x70000000,4);
        }
      }
      write_bbreg(param_1,0x820,0xffffffff,0x1000500);
      write_bbreg(param_1,0x828,0xffffffff,0x1000500);
    }
  }
  return;
}
