// 功能：ServiceManagerImpl：判断是否为 ServiceRunning。
// 名称：isServiceRunning
// 地址：0x41fa2bb8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ServiceManagerImpl::isServiceRunning(char const*) */

undefined4 __thiscall
spappframework::ServiceManagerImpl::isServiceRunning(ServiceManagerImpl *this,char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 local_d8;
  undefined4 local_d4;
  char local_d0 [8];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char local_90 [128];

  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_9c = 0;
  local_d0[0] = '\0';
  local_d0[1] = '\0';
  local_d0[2] = '\0';
  local_d0[3] = '\0';
  local_d0[4] = '\0';
  local_d0[5] = '\0';
  local_d0[6] = '\0';
  local_d0[7] = '\0';
  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  local_bc = 0;
  local_b4 = 0;
  local_ac = 0;
  local_a4 = 0;
  uStack_98 = 0;
  uStack_b8 = uStack_c8;
  uStack_b0 = uStack_c8;
  uStack_a8 = uStack_c8;
  uStack_a0 = uStack_c8;
  uStack_94 = uStack_c8;
  memset(local_90 + 4,0,0x7c);
  snprintf(local_d0,0x40,"init.svc.%s",param_1);
  property_get(local_d0,local_90,"");
  sVar1 = strlen(local_90);
  local_d8 = QString::fromAscii_helper(local_90,sVar1);
  local_d4 = QString::fromAscii_helper("running",7);
  uVar2 = operator==((QString *)&local_d8,(QString *)&local_d4);
  QString::~QString((QString *)&local_d4);
  QString::~QString((QString *)&local_d8);
  return uVar2;
}
