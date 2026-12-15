// 功能：实现 rtw_test_h2c_cmd：检查条件或比较数据并返回判断结果；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_memcpy、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "rtw_test_h2c_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_test_h2c_cmd
// 地址：0x13ca0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_test_h2c_cmd(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_test_h2c_cmd",0x123d);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"rtw_test_h2c_cmd",0x1243);
    if (puVar3 == (undefined4 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"rtw_test_h2c_cmd",0x1245);
      uVar1 = 0;
    }
    else {
      iVar4 = dbg_rtw_zmalloc(param_3,1,"rtw_test_h2c_cmd",0x124a);
      if (iVar4 == 0) {
        dbg_rtw_mfree(iVar2,0x28,1,"rtw_test_h2c_cmd",0x124c);
        dbg_rtw_mfree(puVar3,0x10,1,"rtw_test_h2c_cmd",0x124d);
        uVar1 = 0;
      }
      else {
        *puVar3 = 0x1a;
        puVar3[1] = 0;
        puVar3[2] = param_3;
        puVar3[3] = iVar4;
        _rtw_memcpy(iVar4,param_2,param_3);
        _rtw_init_listhead(iVar2 + 0x20);
        *(undefined2 *)(iVar2 + 4) = 0xc;
        *(undefined4 **)(iVar2 + 8) = puVar3;
        *(undefined4 *)(iVar2 + 0xc) = 0x10;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
      }
    }
  }
  return uVar1;
}
