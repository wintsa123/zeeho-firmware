// 功能：实现 goc_vendor_send_hci：设置、写入或发送数据；调用 driver_CsrPmemAlloc、memcpy、driver_get_log_level、fprintf、log_uart，使用字符串 "[GOC-E] %s unkown type:0x%x%s"，根据条件分支处理，读写参数对象字段。
// 名称：goc_vendor_send_hci
// 地址：0x2a164
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void goc_vendor_send_hci(int param_1,void *param_2,size_t param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined1 local_101c;
  undefined1 auStack_101b [4099];

  puVar1 = (ushort *)driver_CsrPmemAlloc(param_3 + 8);
  puVar1[2] = 0;
  if (param_1 == 1) {
    *puVar1 = 0x2000;
    puVar1[1] = (ushort)param_3;
    memcpy(puVar1 + 4,param_2,param_3);
    local_101c = 1;
  }
  else if (param_1 == 2) {
    *puVar1 = 0x2100;
    puVar1[1] = (ushort)param_3;
    local_101c = 2;
    memcpy(puVar1 + 4,param_2,param_3);
  }
  else {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] %s unkown type:0x%x%s","goc_vendor_send_hci",(uint)*puVar1,"\n");
    }
  }
  memcpy(auStack_101b,puVar1 + 4,(uint)puVar1[1]);
  log_uart(&local_101c,puVar1[1] + 1,0);
  driver_watch_goodocom_value();
  (*(code *)0x0)(puVar1);
  driver_CsrPmemFree(puVar1);
  return;
}
