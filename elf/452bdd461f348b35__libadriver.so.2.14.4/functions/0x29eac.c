// 功能：实现 AUDTrkMgr_CmdProcess：解析输入并执行相应处理流程；调用 PerformanceChecker::PerformanceChecker、memset、audioPrint、IPC_FunctionCall、exit，使用字符串 "spaudif_8388/auddrv_linux.cpp"，并访问全局量 LAB_0002a13a，按多分支选择处理路径。
// 名称：AUDTrkMgr_CmdProcess
// 地址：0x29eac
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDTrkMgr_CmdProcess(unsigned int, void*, void*) */

undefined4 AUDTrkMgr_CmdProcess(uint param_1,void *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *__s;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 uStack_2e8;
  undefined4 local_2e4;
  void *local_2e0;
  PerformanceChecker aPStack_2dc [24];
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 uStack_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined1 local_2a0;
  undefined1 uStack_29f;
  undefined2 local_29e;
  void *local_29c;
  void *local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 uStack_280;
  undefined4 local_27c;
  undefined4 uStack_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 local_244;
  void *local_240;
  void *local_23c;
  undefined4 uStack_238;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 uStack_220;
  undefined4 local_21c;
  undefined4 uStack_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 local_1fc;
  uint local_1f8;
  void *pvStack_1f4;
  void *local_1f0;

  __s = &local_200;
  PerformanceChecker::PerformanceChecker
            (aPStack_2dc,"spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",0x6b1,10,(char *)0x0
            );
  memset(__s,0,0x1e0);
  local_200 = 0x19;
  local_1f8 = param_1;
  pvStack_1f4 = param_2;
  local_1f0 = param_3;
  switch(param_1) {
  case 0:
    uStack_25c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_268 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_264 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __s = &local_274;
    local_274 = 0x19;
    local_270 = 0;
    uStack_26c = 0;
    local_260 = 0;
    local_258 = 0;
    if (param_2 == (void *)0x0) {
      uStack_254 = uStack_25c;
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x6c5,"NULL != param1\n");
      goto LAB_0002a13a;
    }
    local_260 = *(undefined4 *)param_2;
    uStack_25c = *(undefined4 *)((int)param_2 + 4);
    local_258 = *(undefined4 *)((int)param_2 + 8);
    uStack_254 = *(undefined4 *)((int)param_2 + 0xc);
    iVar2 = IPC_FunctionCall(5,__s,0x24);
    break;
  case 1:
    uStack_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __s = &local_294;
    local_290 = 0;
    local_294 = 0x19;
    uStack_28c = 1;
    local_284 = 0;
    local_27c = local_288;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x6d5,"NULL != param1\n");
      goto LAB_0002a13a;
    }
    if (param_3 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x6d6,"NULL != param2\n");
      goto LAB_0002a13a;
    }
    local_27c = *(undefined4 *)param_3;
    uStack_278 = *(undefined4 *)((int)param_3 + 4);
    uVar1 = (uint)local_288 >> 8;
    local_288 = CONCAT31((int3)uVar1,*(undefined1 *)param_2);
    iVar2 = IPC_FunctionCall(5,__s,0x20,&local_274);
    break;
  case 2:
    uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_244 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_250 = 0x19;
    local_24c = 0;
    uStack_248 = 2;
    local_234 = 0;
    uStack_230 = 0;
    local_240 = param_2;
    local_23c = param_3;
    uStack_22c = uStack_238;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x6fb,"NULL != param1\n");
    }
    else {
      if (param_3 != (void *)0x0) {
        uVar1 = (uint)local_244 >> 8;
        local_244 = CONCAT31((int3)uVar1,*(undefined1 *)param_2);
        iVar2 = IPC_FunctionCall(5,&local_250,0x28);
        if (iVar2 < 0) goto LAB_0002a008;
        *(undefined4 *)param_3 = uStack_238;
        *(undefined4 *)((int)param_3 + 4) = local_234;
        *(undefined4 *)((int)param_3 + 8) = uStack_230;
        *(undefined4 *)((int)param_3 + 0xc) = uStack_22c;
        uVar3 = local_24c;
        goto LAB_00029f3e;
      }
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x6fc,"NULL != param2\n");
    }
    goto LAB_0002a13a;
  case 3:
    uStack_210 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_228 = 0x19;
    local_224 = 0;
    uStack_220 = 3;
    local_20c = 0;
    local_214 = 0;
    uStack_208 = 0;
    uStack_204 = uStack_210;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x6e7,"NULL != param1\n");
    }
    else {
      if (param_3 != (void *)0x0) {
        uStack_210 = *(undefined4 *)param_3;
        local_20c = *(undefined4 *)((int)param_3 + 4);
        uStack_208 = *(undefined4 *)((int)param_3 + 8);
        uStack_204 = *(undefined4 *)((int)param_3 + 0xc);
        uVar1 = (uint)local_21c >> 8;
        local_21c = CONCAT31((int3)uVar1,*(undefined1 *)param_2);
        iVar2 = IPC_FunctionCall(5,&local_228,0x28);
        if (iVar2 < 0) goto LAB_0002a008;
        uVar3 = local_224;
        goto LAB_00029f3e;
      }
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x6e8,"NULL != param2\n");
    }
    goto LAB_0002a13a;
  case 4:
    uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2c4 = 0x19;
    local_2c0 = 0;
    uStack_2bc = 4;
    local_2b4 = 0;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x710,"NULL != param1\n");
      goto LAB_0002a13a;
    }
    uVar1 = (uint)local_2b8 >> 8;
    local_2b8 = CONCAT31((int3)uVar1,*(undefined1 *)param_2);
    iVar2 = IPC_FunctionCall(5,&local_2c4,0x18);
    if (-1 < iVar2) {
      uVar3 = local_2c0;
      goto LAB_00029f3e;
    }
    goto LAB_0002a008;
  case 5:
    local_2a8 = 0;
    local_2ac = 0x19;
    local_2a0 = 0;
    uStack_29f = 0;
    local_29e = 0;
    uStack_2a4 = 5;
    local_29c = param_2;
    local_298 = param_3;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x722,"NULL != param1\n");
    }
    else {
      if (param_3 != (void *)0x0) {
        local_2a0 = *(undefined1 *)param_2;
        iVar2 = IPC_FunctionCall(5,&local_2ac,0x18);
        if (iVar2 < 0) goto LAB_0002a008;
        *(undefined2 *)param_3 = local_29e;
        uVar3 = local_2a8;
        goto LAB_00029f3e;
      }
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x723,"NULL != param2\n");
    }
LAB_0002a13a:
                    /* WARNING: Subroutine does not return */
    exit(-1);
  default:
    iVar2 = IPC_FunctionCall(5,__s,0x1e0);
    if (iVar2 < 0) {
      local_1fc = 0xffffffeb;
      uVar3 = 0xffffffeb;
      goto LAB_00029f3e;
    }
    goto LAB_00029f3c;
  case 7:
    local_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2e0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __s = &local_2f0;
    local_2f0 = 0x19;
    local_2ec = 0;
    uStack_2e8 = 7;
    if (param_2 == (void *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDTrkMgr_CmdProcess",
                 0x737,"NULL != param1\n");
      goto LAB_0002a13a;
    }
    uVar1 = (uint)local_2e4 >> 8;
    local_2e4 = CONCAT31((int3)uVar1,*(undefined1 *)param_2);
    local_2e0 = param_3;
    iVar2 = IPC_FunctionCall(5,__s,0x14);
  }
  if (iVar2 < 0) {
LAB_0002a008:
    PerformanceChecker::~PerformanceChecker(aPStack_2dc);
    return 0xffffffeb;
  }
LAB_00029f3c:
  uVar3 = __s[1];
LAB_00029f3e:
  PerformanceChecker::~PerformanceChecker(aPStack_2dc);
  return uVar3;
}
