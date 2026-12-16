// 功能：实现 AUDTrkMgr_Track_Create：初始化、分配或创建对象并建立所需关联；调用 PerformanceChecker::PerformanceChecker、IPC_FunctionCall、PerformanceChecker::~PerformanceChecker，使用字符串 "spaudif_8388/auddrv_linux.cpp"，根据条件分支处理，读写参数对象字段。
// 名称：AUDTrkMgr_Track_Create
// 地址：0x2a384
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDTrkMgr_Track_Create(AudioTrackParam_t*, AudioTrackInfo_t*) */

undefined4 AUDTrkMgr_Track_Create(AudioTrackParam_t *param_1,AudioTrackInfo_t *param_2)

{
  undefined4 uVar1;
  int iVar2;
  PerformanceChecker aPStack_64 [24];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  PerformanceChecker::PerformanceChecker
            (aPStack_64,"spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_Track_Create",0x751,10,
             (char *)0x0);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)param_1;
  uStack_40 = *(undefined4 *)(param_1 + 4);
  uStack_3c = *(undefined4 *)(param_1 + 8);
  uStack_38 = *(undefined4 *)(param_1 + 0xc);
  local_48 = 0;
  local_4c = 0x1a;
  local_20 = 0;
  local_34 = *(undefined4 *)(param_1 + 0x10);
  uStack_30 = *(undefined4 *)(param_1 + 0x14);
  uStack_2c = *(undefined4 *)(param_1 + 0x18);
  local_28 = *(undefined4 *)(param_1 + 0x1c);
  uStack_1c = uStack_24;
  iVar2 = IPC_FunctionCall(5,&local_4c,0x34);
  if (iVar2 < 0) {
    local_48 = 0xffffffeb;
  }
  else {
    *(undefined4 *)param_2 = uStack_24;
    *(undefined4 *)(param_2 + 4) = local_20;
    param_2[8] = uStack_1c._0_1_;
  }
  uVar1 = local_48;
  PerformanceChecker::~PerformanceChecker(aPStack_64);
  return uVar1;
}
