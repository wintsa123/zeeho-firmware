// 功能：实现 AddLevel：中止执行流程或报告断言失败；调用 webrtc::TraceImpl::AddLevel、__assert_fail、strcpy，使用字符串 "MODULECALL;"，按多分支选择处理路径，返回处理结果。
// 名称：AddLevel
// 地址：0x41f20
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::AddLevel(char*, webrtc::TraceLevel) const */

undefined4 __thiscall webrtc::TraceImpl::AddLevel(undefined4 param_1_00,char *param_1,uint param_3)

{
  char *__src;

  if (param_3 == 0x20) {
    __src = "MODULECALL; ";
  }
  else if (param_3 < 0x21) {
    if (param_3 < 9) {
      switch(param_3) {
      case 1:
        __src = "STATEINFO ; ";
        break;
      case 2:
        __src = "WARNING   ; ";
        break;
      default:
switchD_00041f36_caseD_3:
                    /* WARNING: Subroutine does not return */
        __assert_fail("false","src/system_wrappers/source/trace_impl.cc",0xbc,
                      "WebRtc_Word32 webrtc::TraceImpl::AddLevel(char*, webrtc::TraceLevel) const");
      case 4:
        __src = "ERROR     ; ";
        break;
      case 8:
        __src = "CRITICAL  ; ";
      }
    }
    else {
      if (param_3 != 0x10) goto switchD_00041f36_caseD_3;
      __src = "APICALL   ; ";
    }
  }
  else if (param_3 == 0x400) {
    __src = "STREAM    ; ";
  }
  else if (param_3 < 0x401) {
    if (param_3 == 0x100) {
      __src = "MEMORY    ; ";
    }
    else {
      if (param_3 != 0x200) goto switchD_00041f36_caseD_3;
      __src = "TIMER     ; ";
    }
  }
  else if (param_3 == 0x800) {
    __src = "DEBUG     ; ";
  }
  else {
    if (param_3 != 0x1000) goto switchD_00041f36_caseD_3;
    __src = "DEBUGINFO ; ";
  }
  strcpy(param_1,__src);
  return 0xc;
}
