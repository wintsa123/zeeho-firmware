// 功能：启动 CSR8x11 DSP 管理器：保存 DSP 参数/补丁信息、读取配置标签并解析 hex 配置，必要时延迟 100ms 后运行状态机。
// 名称：csr8x11_dsp_manager_start
// 地址：0x79c80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
csr8x11_dsp_manager_start
          (int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,byte param_5)

{
  undefined2 uVar1;
  char *__s;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_124;
  char local_123;
  byte local_122;
  undefined1 auStack_120 [256];

  libMessageCancel(0x79d05,0);
  if (DAT_00179c08 != 0) {
    DAT_00179c44 = param_5;
    _DAT_00179c38 = param_1;
    DAT_00179c3c = param_2;
    _DAT_00179c40 = param_3;
    DAT_00179c42 = param_4;
    libMessageSendLater(0x79d05,0,100);
    return 0;
  }
  DAT_00179c18._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_00179c08 = 0;
  DAT_00179c0c = DAT_00179c18._4_4_;
  _DAT_00179c10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  _DAT_00179c14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_00179c18._0_4_ = 0;
  DAT_00179c20._0_4_ = 0;
  DAT_00179c20._4_4_ = DAT_00179c18._4_4_;
  DAT_00179c28._0_4_ = 0;
  DAT_00179c28._4_4_ = DAT_00179c18._4_4_;
  DAT_00179c30._0_4_ = 0;
  DAT_00179c30._4_4_ = DAT_00179c18._4_4_;
  if (2 < param_1 - 1U) {
    return 0;
  }
  _DAT_00179c12 =
       (undefined2)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
  _DAT_00179c10 = CONCAT22(_DAT_00179c12,0x100);
  _DAT_00179c14 = CONCAT22(param_4,param_3);
  DAT_00179c0c = 1;
  DAT_00179c18._0_4_ = (uint)param_5 << 0x10;
  __s = (char *)get_global_config(3);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    uVar3 = str2hex(auStack_120,__s,sVar2 & 0xffff);
    if (uVar3 != 0) {
      uVar3 = uVar3 & 0xffff;
      local_124 = 0;
      iVar4 = config_read_tag(auStack_120,uVar3,&local_124);
      if ((iVar4 != 0) && (local_123 == '\x01')) {
        _DAT_00179c10 = CONCAT31(_DAT_00179c11,auStack_120[local_122]);
      }
      local_124 = 1;
      iVar4 = config_read_tag(auStack_120,uVar3,&local_124);
      if ((iVar4 != 0) && (local_123 == '\x01')) {
        _DAT_00179c10 = CONCAT11(auStack_120[local_122],DAT_00179c10);
      }
      local_124 = 3;
      iVar4 = config_read_tag(auStack_120,uVar3,&local_124);
      if ((iVar4 != 0) && (local_123 == '\x02')) {
        uVar1 = big_endian_read_16(auStack_120,local_122);
        DAT_00179c18._0_4_ = CONCAT22(DAT_00179c18._2_2_,uVar1);
      }
    }
  }
  DAT_00179c08 = param_1;
  DAT_00179c18._4_4_ = param_2;
  csr8x11_dsp_manager_run();
  return 1;
}
