// 功能：设置 pcm_routing_brcm。
// 名称：set_pcm_routing_brcm
// 地址：0x2bdd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002beda) */

void set_pcm_routing_brcm(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  undefined1 local_18;
  byte local_17;
  undefined1 local_16;
  byte local_15;
  byte local_14;

  get_pcm_conf();
  DAT_001313c8 = 1;
  local_20 = 0x201;
  if (param_1 == 1) {
    local_20 = 0;
    DAT_00143baa = 0;
    iVar2 = 3;
  }
  else if (param_1 == 2) {
    DAT_001313c8 = 2;
    local_20 = 0x201;
    DAT_00143baa = 1;
    iVar2 = 3;
  }
  else if (param_1 == 0) {
    local_20 = 0;
    DAT_00143baa = 0;
    iVar2 = 1;
  }
  else {
    iVar2 = 3;
  }
  local_1e = 0;
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] set_pcm_routing_brcm:%d,%d,%d,%d,sam_rate:%d%s",(uint)DAT_001313c8,
            (uint)DAT_00143ba9,(uint)DAT_001313cb,(uint)DAT_001313ca,(uint)DAT_00143baa,"\n");
  }
  FUN_0002b4d0(0xfc7e,3,&local_20);
  local_18 = iVar2 == 1;
  local_17 = DAT_001313c8;
  local_16 = 1;
  local_15 = DAT_001313cb;
  local_14 = DAT_001313ca;
  FUN_0002b4d0(0xfc1c,5,&local_18);
  if (iVar2 == 3) {
    local_1c = 1;
    local_1b = DAT_001313ca;
    local_1a = DAT_00143baa;
    local_19 = DAT_001313c8;
    FUN_0002b4d0(0xfc6d,4,&local_1c);
  }
  return;
}
