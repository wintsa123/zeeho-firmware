// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DSO_load、ERR_get_next_error_library、ERR_put_error、DSO_bind_func、DSO_free，使用字符串 "aep"，并访问全局量 DAT_0001b584，根据条件分支处理。
// 名称：FUN_00011464
// 地址：0x11464
// 组件：libaep.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011464(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  DSO_FUNC_TYPE pDVar4;
  DSO_FUNC_TYPE pDVar5;
  DSO_FUNC_TYPE pDVar6;
  DSO_FUNC_TYPE pDVar7;
  char *filename;

  if (DAT_0001b584 == (DSO *)0x0) {
    filename = DAT_0001b57c;
    if (DAT_0001b57c == (char *)0x0) {
      filename = "aep";
    }
    DAT_0001b584 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001b584 == (DSO *)0x0) {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x67,0x6f,"e_aep.c",0x1d4);
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001b584,"AEP_ModExp");
      if ((((pDVar1 != (DSO_FUNC_TYPE)0x0) &&
           (pDVar2 = DSO_bind_func(DAT_0001b584,"AEP_ModExpCrt"), pDVar2 != (DSO_FUNC_TYPE)0x0)) &&
          (pDVar3 = DSO_bind_func(DAT_0001b584,"AEP_Finalize"), pDVar3 != (DSO_FUNC_TYPE)0x0)) &&
         (((pDVar4 = DSO_bind_func(DAT_0001b584,"AEP_Initialize"), pDVar4 != (DSO_FUNC_TYPE)0x0 &&
           (pDVar5 = DSO_bind_func(DAT_0001b584,"AEP_OpenConnection"), pDVar5 != (DSO_FUNC_TYPE)0x0)
           ) && ((pDVar6 = DSO_bind_func(DAT_0001b584,"AEP_SetBNCallBacks"),
                 pDVar6 != (DSO_FUNC_TYPE)0x0 &&
                 (pDVar7 = DSO_bind_func(DAT_0001b584,"AEP_CloseConnection"),
                 pDVar7 != (DSO_FUNC_TYPE)0x0)))))) {
        DAT_0001b588 = pDVar1;
        DAT_0001b58c = pDVar2;
        DAT_0001b590 = pDVar3;
        DAT_0001b594 = pDVar4;
        DAT_0001b598 = pDVar5;
        DAT_0001b59c = pDVar6;
        DAT_0001b5a0 = pDVar7;
        return 1;
      }
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x67,0x6f,"e_aep.c",0x1e2);
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x67,100,"e_aep.c",0x1cc);
  }
  if (DAT_0001b584 != (DSO *)0x0) {
    DSO_free(DAT_0001b584);
  }
  DAT_0001b5a0 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b59c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b598 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b594 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b590 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b58c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b588 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b584 = (DSO *)0x0;
  return 0;
}
