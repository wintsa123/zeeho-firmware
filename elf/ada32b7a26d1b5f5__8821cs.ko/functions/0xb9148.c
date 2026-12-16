// 功能：实现 rtw_halmac_dump_fifo：输出日志或调试信息；调用 dbg_rtw_zvmalloc、dbg_rtw_vmfree，使用字符串 "rtw_halmac_dump_fifo"，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_halmac_dump_fifo
// 地址：0xb9148
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_dump_fifo(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = *(int *)(param_1 + 0xcdc);
  iVar4 = *(int *)(iVar3 + 0x128);
  if (param_5 == 0 && param_4 != 0) {
    return -1;
  }
  switch(param_2) {
  case 0:
    uVar5 = 0;
    break;
  case 1:
    uVar5 = 1;
    break;
  case 2:
    uVar5 = 2;
    break;
  case 3:
    uVar5 = 3;
    break;
  case 4:
    uVar5 = 4;
    break;
  case 5:
    uVar5 = 5;
    break;
  default:
    uVar5 = 2;
  }
  if (param_5 != 0 && param_4 != 0) {
    iVar3 = (**(code **)(iVar4 + 0x114))(iVar3,uVar5,param_3,param_4,param_5);
  }
  else {
    iVar1 = (**(code **)(iVar4 + 0x110))(iVar3,uVar5);
    if (iVar1 == 0) {
      return -1;
    }
    iVar2 = dbg_rtw_zvmalloc(iVar1,0,"rtw_halmac_dump_fifo",0x1202);
    if (iVar2 == 0) {
      return -1;
    }
    iVar3 = (**(code **)(iVar4 + 0x114))(iVar3,uVar5,param_3,iVar1,iVar2);
    dbg_rtw_vmfree(iVar2,iVar1,0,"rtw_halmac_dump_fifo",0x121c);
  }
  return -(uint)(iVar3 != 0);
}
