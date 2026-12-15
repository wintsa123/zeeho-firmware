// 功能：实现 _rtw_init_xmit_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_spinlock_init、_rtw_init_sema、_rtw_init_queue、dbg_rtw_zvmalloc、_rtw_init_listhead，使用字符串 "_rtw_init_xmit_priv"，根据条件分支处理，包含循环遍历。
// 名称：_rtw_init_xmit_priv
// 地址：0x59f4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _rtw_init_xmit_priv(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_2c;

  _rtw_spinlock_init();
  _rtw_spinlock_init(param_1 + 0x18c);
  _rtw_init_sema(param_1,0);
  *(undefined4 *)(param_1 + 0x60) = param_2;
  _rtw_init_queue(param_1 + 0xc);
  _rtw_init_queue(param_1 + 0x14);
  _rtw_init_queue(param_1 + 0x1c);
  _rtw_init_queue(param_1 + 0x24);
  _rtw_init_queue(param_1 + 0x2c);
  _rtw_init_queue(param_1 + 0x40);
  _rtw_init_queue(param_1 + 0x184);
  iVar1 = dbg_rtw_zvmalloc(0xec04,0,"_rtw_init_xmit_priv",0x72);
  *(int *)(param_1 + 0x34) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    local_2c = 0;
  }
  else {
    uVar3 = iVar1 + 3U & 0xfffffffc;
    *(uint *)(param_1 + 0x38) = uVar3;
    uVar4 = uVar3 + 0xec00;
    do {
      _rtw_init_listhead(uVar3);
      *(undefined4 *)(uVar3 + 0xd4) = param_2;
      *(undefined4 *)(uVar3 + 0xd0) = 0;
      *(undefined4 *)(uVar3 + 0xcc) = 0;
      *(undefined4 *)(uVar3 + 0xd8) = 0;
      *(undefined4 *)(uVar3 + 0xdc) = 0;
      rtw_list_insert_tail(uVar3,param_1 + 0x40);
      uVar3 = uVar3 + 0xec;
    } while (uVar3 != uVar4);
    *(undefined4 *)(param_1 + 0x3c) = 0x100;
    *(undefined4 *)(param_1 + 0x5c) = 0x92a;
    _rtw_init_queue(param_1 + 0xa4);
    _rtw_init_queue(param_1 + 0xac);
    iVar1 = dbg_rtw_zvmalloc(0x404,0,"_rtw_init_xmit_priv",0x98);
    *(int *)(param_1 + 0xb4) = iVar1;
    if (iVar1 == 0) {
      local_2c = 0;
    }
    else {
      uVar3 = iVar1 + 3U & 0xfffffffc;
      *(uint *)(param_1 + 0xb8) = uVar3;
      uVar4 = uVar3 + 0x400;
      do {
        _rtw_init_listhead(uVar3);
        *(undefined4 *)(uVar3 + 0x14) = 0;
        *(undefined4 *)(uVar3 + 8) = param_2;
        *(undefined2 *)(uVar3 + 0x18) = 0;
        iVar1 = rtw_os_xmit_resource_alloc(param_2,uVar3,0x5200,1);
        if (iVar1 == 0) {
          rtw_msleep_os(10);
          iVar1 = rtw_os_xmit_resource_alloc(param_2,uVar3,0x5200,1);
          if (iVar1 == 0) {
            return 0;
          }
        }
        iVar1 = *(int *)(uVar3 + 0x10);
        *(int *)(uVar3 + 0x28) = iVar1;
        *(int *)(uVar3 + 0x34) = iVar1 + 0x5000;
        *(undefined4 *)(uVar3 + 0x20) = 0;
        *(int *)(uVar3 + 0x30) = iVar1;
        *(int *)(uVar3 + 0x2c) = iVar1;
        *(undefined2 *)(uVar3 + 0x1a) = 0;
        rtw_list_insert_tail(uVar3,param_1 + 0xa4);
        uVar3 = uVar3 + 0x40;
      } while (uVar3 != uVar4);
      *(undefined4 *)(param_1 + 0xbc) = 0x10;
      _rtw_init_queue(param_1 + 0x54);
      iVar1 = dbg_rtw_zvmalloc(0x3b04,0,"_rtw_init_xmit_priv",0xcc);
      *(int *)(param_1 + 0x48) = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        local_2c = 0;
      }
      else {
        uVar3 = iVar1 + 3U & 0xfffffffc;
        *(uint *)(param_1 + 0x4c) = uVar3;
        uVar4 = uVar3 + 0x3b00;
        do {
          _rtw_init_listhead(uVar3);
          *(undefined4 *)(uVar3 + 0xd4) = param_2;
          *(undefined4 *)(uVar3 + 0xd0) = 0;
          *(undefined4 *)(uVar3 + 0xcc) = 0;
          *(undefined4 *)(uVar3 + 0xd8) = 0;
          *(undefined4 *)(uVar3 + 0xdc) = 0;
          *(undefined1 *)(uVar3 + 0xe8) = 1;
          rtw_list_insert_tail(uVar3,param_1 + 0x54);
          uVar3 = uVar3 + 0xec;
        } while (uVar3 != uVar4);
        *(undefined4 *)(param_1 + 0x50) = 0x40;
        _rtw_init_queue(param_1 + 0xc0);
        iVar1 = dbg_rtw_zvmalloc(0x1004,0,"_rtw_init_xmit_priv",0xec);
        *(int *)(param_1 + 200) = iVar1;
        if (iVar1 == 0) {
          local_2c = 0;
        }
        else {
          uVar3 = iVar1 + 3U & 0xfffffffc;
          *(uint *)(param_1 + 0xcc) = uVar3;
          uVar4 = uVar3 + 0x1000;
          do {
            _rtw_init_listhead(uVar3);
            *(undefined4 *)(uVar3 + 0x14) = 0;
            *(undefined4 *)(uVar3 + 8) = param_2;
            *(undefined2 *)(uVar3 + 0x18) = 1;
            local_2c = rtw_os_xmit_resource_alloc(param_2,uVar3,0x800,1);
            if (local_2c == 0) {
              return 0;
            }
            iVar1 = *(int *)(uVar3 + 0x10);
            *(int *)(uVar3 + 0x28) = iVar1;
            *(int *)(uVar3 + 0x34) = iVar1 + 0x600;
            *(undefined4 *)(uVar3 + 0x20) = 0;
            *(int *)(uVar3 + 0x30) = iVar1;
            *(int *)(uVar3 + 0x2c) = iVar1;
            rtw_list_insert_tail(uVar3,param_1 + 0xc0);
            uVar3 = uVar3 + 0x40;
          } while (uVar4 != uVar3);
          *(undefined4 *)(param_1 + 0xd0) = 0x40;
          iVar1 = param_1 + 0xd4;
          do {
            if (iVar1 != 0) {
              _rtw_init_listhead(iVar1);
              *(undefined4 *)(iVar1 + 0x14) = 0;
              *(undefined4 *)(iVar1 + 8) = param_2;
              *(undefined2 *)(iVar1 + 0x18) = 2;
              local_2c = rtw_os_xmit_resource_alloc(param_2,iVar1,0x1600,1);
              if (local_2c == 0) {
                return 0;
              }
              iVar2 = *(int *)(iVar1 + 0x10);
              *(int *)(iVar1 + 0x28) = iVar2;
              *(int *)(iVar1 + 0x34) = iVar2 + 0x1400;
              *(undefined4 *)(iVar1 + 0x20) = 0;
              *(int *)(iVar1 + 0x30) = iVar2;
              *(int *)(iVar1 + 0x2c) = iVar2;
              *(undefined4 *)(iVar1 + 0x1c) = 0x1600;
            }
            iVar1 = iVar1 + 0x40;
          } while (param_1 + 0x154 != iVar1);
          rtw_alloc_hwxmits(param_2);
          rtw_init_hwxmits(*(undefined4 *)(param_1 + 0x88),*(undefined1 *)(param_1 + 0x8c));
          *(undefined1 *)(param_1 + 0x8d) = 0;
          *(undefined1 *)(param_1 + 0x8e) = 1;
          *(undefined1 *)(param_1 + 0x8f) = 2;
          *(undefined1 *)(param_1 + 0x90) = 3;
          *(undefined4 *)(param_1 + 0x158) = 0;
          _rtw_mutex_init(param_1 + 0x15c);
          rtw_sctx_init(param_1 + 0x168,0);
          rtw_init_xmit_block(param_2);
          rtw_hal_init_xmit_priv(param_2);
        }
      }
    }
  }
  return local_2c;
}
