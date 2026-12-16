// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _rtw_zmalloc、_rtw_mfree、_rtw_memset、_rtw_memcpy、_rtw_init_listhead，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0004ed5a
// 地址：0x4ed5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ed5a(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = param_4;
  iVar1 = _rtw_zmalloc(0x28);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined1 *)_rtw_zmalloc(0x23);
    if (puVar2 == (undefined1 *)0x0) {
      _rtw_mfree(iVar1,0x28);
      uVar3 = 0;
    }
    else {
      _rtw_memset(puVar2,0,0x23);
      puVar2[1] = (char)param_4;
      if ((param_3 & 0xfb) == 1) {
        *(byte *)(param_1 + 0x17e2) = (byte)(1 << (param_4 & 0xff)) | *(byte *)(param_1 + 0x17e2);
      }
      *puVar2 = (char)param_3;
      puVar2[2] = param_5;
      switch(param_3) {
      case 1:
        uVar3 = 5;
        break;
      default:
        uVar3 = 0x10;
        break;
      case 5:
        uVar3 = 0xd;
        break;
      case 0x14:
      case 0x17:
        uVar3 = 0x20;
      }
      _rtw_memcpy(puVar2 + 3,param_2,uVar3,param_5,uVar4);
      *(undefined2 *)(iVar1 + 4) = 6;
      *(undefined1 **)(iVar1 + 8) = puVar2;
      *(undefined4 *)(iVar1 + 0xc) = 0x23;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      _rtw_init_listhead(iVar1 + 0x20);
      uVar3 = rtw_enqueue_cmd(param_1 + 0xf70,iVar1);
    }
  }
  return uVar3;
}
