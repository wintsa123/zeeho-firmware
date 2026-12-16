// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 get_string、get_uint16、get_rdata、get_uint32、syslog，使用字符串 "dnssd_clientstub handle_addrinfo_response: er…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000117ac
// 地址：0x117ac
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void FUN_000117ac(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  size_t __n;
  void *__src;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_44c [3];
  undefined4 uStack_440;
  undefined4 uStack_43c;
  int local_438;
  undefined4 uStack_434;
  uint local_430 [3];
  uint uStack_424;
  undefined4 local_420;
  undefined1 auStack_41c [1016];

  local_44c[0] = param_3;
  get_string(local_44c,param_4,auStack_41c,0x3f1);
  iVar1 = get_uint16(local_44c,param_4);
  get_uint16(local_44c,param_4);
  __n = get_uint16(local_44c,param_4);
  __src = (void *)get_rdata(local_44c,param_4,__n);
  uVar2 = get_uint32(local_44c,param_4);
  if (local_44c[0] == 0) {
    syslog(4,"dnssd_clientstub handle_addrinfo_response: error reading result from daemon");
  }
  else {
    if (iVar1 == 1) {
      local_44c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_440 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_43c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar4 = local_44c + 1;
      local_44c[1] = 2;
      if (*(int *)(param_2 + 0x24) == 0) {
        memcpy(local_44c + 2,__src,__n);
      }
    }
    else {
      if (iVar1 != 0x1c) {
        return;
      }
      uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_430[0] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar4 = &local_438;
      local_430[1] = 0;
      local_438 = 10;
      local_430[2] = uStack_434;
      uStack_424 = local_430[0];
      if (*(int *)(param_2 + 0x24) == 0) {
        uVar3 = *(undefined4 *)(param_2 + 0x20);
        memcpy(local_430,__src,__n);
        if ((local_430[0] & 0xc0ff) == 0x80fe) {
          local_420 = uVar3;
        }
      }
    }
    if (*(int *)(param_2 + 0x1c) << 10 < 0) {
      piVar4 = (int *)0x0;
      uVar2 = 0;
    }
    (**(code **)(param_1 + 0x2c))
              (param_1,*(int *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24),auStack_41c,piVar4,uVar2,
               *(undefined4 *)(param_1 + 0x30));
  }
  return;
}
