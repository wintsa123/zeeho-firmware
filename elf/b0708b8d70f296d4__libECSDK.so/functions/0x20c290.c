// 功能：实现 DSO_ctrl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "dso_lib.c"，根据条件分支处理，返回处理结果。
// 名称：DSO_ctrl
// 地址：0x20c290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long DSO_ctrl(DSO *dso,int cmd,long larg,void *parg)

{
  int iVar1;
  long lVar2;
  _func_3878 *UNRECOVERED_JUMPTABLE;

  if (dso == (DSO *)0x0) {
    ERR_put_error(0x25,0x6e,0x43,"dso_lib.c",0x128);
    iVar1 = -1;
  }
  else {
    if (cmd == 2) {
      dso->flags = larg;
      return 0;
    }
    if (cmd == 3) {
      iVar1 = 0;
      dso->flags = larg | dso->flags;
    }
    else if (cmd == 1) {
      iVar1 = dso->flags;
    }
    else {
      if ((dso->meth != (DSO_METHOD *)0x0) &&
         (UNRECOVERED_JUMPTABLE = dso->meth->dso_ctrl, UNRECOVERED_JUMPTABLE != (_func_3878 *)0x0))
      {
                    /* WARNING: Could not recover jumptable at 0x0020c2ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar2 = (*UNRECOVERED_JUMPTABLE)(dso,cmd,larg,parg);
        return lVar2;
      }
      ERR_put_error(0x25,0x6e,0x6c,"dso_lib.c",0x13c);
      iVar1 = -1;
    }
  }
  return iVar1;
}
