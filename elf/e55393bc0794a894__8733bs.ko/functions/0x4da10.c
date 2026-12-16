// 功能：实现 _rtw_init_sta_priv：初始化、分配或创建对象并建立所需关联；调用 _rtw_zvmalloc、_rtw_init_queue、_rtw_spinlock_init、_rtw_init_stainfo、_rtw_init_listhead，操作全局量 LAB_0004db6a、LAB_0004db5a，根据条件分支处理，包含循环遍历。
// 名称：_rtw_init_sta_priv
// 地址：0x4da10
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_init_sta_priv(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  puVar6 = param_1 + -0x4d8;
  uVar7 = param_1[-0x4d3];
  param_1[0x49] = (uint)puVar6;
  uVar2 = _rtw_zvmalloc(0x1a804);
  *param_1 = uVar2;
  if (uVar2 != 0) {
    if ((uVar2 & 3) != 0) {
      uVar2 = uVar2 + (4 - (uVar2 & 3));
    }
    param_1[1] = uVar2;
    _rtw_init_queue(param_1 + 2);
    puVar4 = param_1 + 4;
    _rtw_spinlock_init(puVar4);
    param_1[0x44] = 0;
    _rtw_init_queue(param_1 + 0x45);
    _rtw_init_queue(param_1 + 0x47);
    uVar2 = param_1[1];
    uVar5 = uVar2 + 0x1a800;
    do {
      _rtw_init_stainfo(uVar2);
      _rtw_init_listhead(puVar4);
      rtw_list_insert_tail(uVar2,param_1 + 2);
      uVar2 = uVar2 + 0xd40;
      puVar4 = puVar4 + 2;
    } while (uVar2 != uVar5);
    param_1[0x4a] = 4;
    bVar1 = *(byte *)(uVar7 + 0x134);
    *(ushort *)(param_1 + 0x55) = (ushort)bVar1;
    *(undefined1 *)(param_1 + 0x56) = 0;
    *(undefined2 *)((int)param_1 + 0x156) = 1;
    uVar2 = _rtw_zmalloc((uint)bVar1 << 2);
    param_1[0x54] = uVar2;
    if (uVar2 == 0) {
      uVar2 = *param_1;
      if (uVar2 == 0) goto LAB_0004db6a;
    }
    else {
      uVar2 = (ushort)param_1[0x55] + 1;
      uVar7 = uVar2 & 7;
      cVar3 = (char)uVar7;
      if (uVar7 != 0) {
        cVar3 = '\x01';
      }
      *(char *)((int)param_1 + 0x159) = cVar3 + (char)(uVar2 >> 3);
      uVar2 = _rtw_zmalloc();
      param_1[0x57] = uVar2;
      if (uVar2 != 0) {
        uVar2 = _rtw_zmalloc(*(undefined1 *)((int)param_1 + 0x159));
        param_1[0x58] = uVar2;
        if (uVar2 != 0) {
          _rtw_init_listhead(param_1 + 0x4c);
          _rtw_init_listhead(param_1 + 0x4e);
          _rtw_spinlock_init(param_1 + 0x50);
          _rtw_spinlock_init(param_1 + 0x50);
          *(undefined1 *)(param_1 + 0x50) = 0;
          *(undefined1 *)((int)param_1 + 0x141) = 0;
          param_1[0x51] = 3;
          param_1[0x52] = 3;
          param_1[0x53] = 3;
          *(undefined2 *)(param_1 + 0x59) = 0x20;
          rtw_macaddr_acl_init(puVar6);
          rtw_macaddr_acl_init(puVar6,1);
          rtw_set_rx_chk_limit(puVar6,8);
          return 1;
        }
      }
      uVar2 = *param_1;
      if (uVar2 == 0) goto LAB_0004db5a;
    }
    _rtw_vmfree(uVar2,0x1a804);
  }
LAB_0004db5a:
  if (param_1[0x54] != 0) {
    _rtw_mfree(param_1[0x54],(uint)(ushort)param_1[0x55] << 2);
  }
LAB_0004db6a:
  if (param_1[0x57] != 0) {
    _rtw_mfree(param_1[0x57],*(undefined1 *)((int)param_1 + 0x159));
  }
  return 0;
}
