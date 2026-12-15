// 功能：实现 _rtw_init_cmd_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_init_sema、_rtw_init_queue、dbg_rtw_zmalloc、_rtw_mutex_init，使用字符串 "_rtw_init_cmd_priv"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_init_cmd_priv
// 地址：0x1017c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_init_cmd_priv(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  _rtw_init_sema(param_1,0);
  _rtw_init_sema(param_1 + 0xc,0);
  _rtw_init_queue(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x20) = 1;
  uVar1 = dbg_rtw_zmalloc(0x800,1,"_rtw_init_cmd_priv",0x2c);
  *(uint *)(param_1 + 0x28) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *(uint *)(param_1 + 0x24) = (uVar1 & 0xfffffe00) + 0x200;
    uVar1 = dbg_rtw_zmalloc(0x204,1,"_rtw_init_cmd_priv",0x35);
    *(uint *)(param_1 + 0x30) = uVar1;
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      *(uint *)(param_1 + 0x2c) = (uVar1 & 0xfffffffc) + 4;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      _rtw_mutex_init(param_1 + 0x48);
      uVar2 = 1;
    }
  }
  return uVar2;
}
