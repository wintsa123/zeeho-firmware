// 功能：启动 BLE 广播：先清空广播名称/厂商数据全局区并用 process_data 解析传入数据，名称非空时发送 AT+LENAME=<名称>，随后将原始数据 hex 化发送 AT+ADVSTR=<hex>。
// 名称：BleStartAdv
// 地址：0x3850c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BleStartAdv(char *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_98 [132];

  bw_debug("[IF]\t","%s advLen %d","BleStartAdv",param_2);
  memset(auStack_98,0,0x80);
  DAT_000fc5f8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_000fc600._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_000fc600._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_000fc618._0_4_ = 0;
  DAT_000fc5f8._0_4_ = 0;
  DAT_000fc628._0_4_ = 0;
  DAT_000fc630._0_4_ = 0;
  DAT_000fc608._0_4_ = 0;
  DAT_000fc610._0_4_ = 0;
  uVar3 = 0;
  uVar7 = 0;
  uVar9 = 0;
  DAT_000fc608._4_4_ = DAT_000fc5f8._4_4_;
  DAT_000fc610._4_4_ = DAT_000fc5f8._4_4_;
  DAT_000fc618._4_4_ = DAT_000fc5f8._4_4_;
  DAT_000fc620._0_4_ = (undefined4)DAT_000fc600;
  DAT_000fc620._4_4_ = DAT_000fc600._4_4_;
  DAT_000fc628._4_4_ = DAT_000fc5f8._4_4_;
  DAT_000fc630._4_4_ = DAT_000fc5f8._4_4_;
  uVar4 = DAT_000fc5f8._4_4_;
  uVar5 = (undefined4)DAT_000fc600;
  uVar6 = DAT_000fc600._4_4_;
  uVar8 = DAT_000fc5f8._4_4_;
  uVar10 = DAT_000fc5f8._4_4_;
  process_data(param_1,param_2);
  if ((((uint)DAT_000fc5f8 & 0xff) == 0) ||
     (iVar1 = send_at_cmd("%s=%s","AT+LENAME",&DAT_000fc5f8,(uint)DAT_000fc5f8 & 0xff,uVar3,uVar4,
                          uVar5,uVar6,uVar7,uVar8,uVar9,uVar10), -1 < iVar1)) {
    hex2str(param_1,auStack_98,param_2 & 0xffff);
    uVar2 = send_at_cmd("%s=%s","AT+ADVSTR",auStack_98);
    return uVar2 >> 0x1f;
  }
  return 1;
}
