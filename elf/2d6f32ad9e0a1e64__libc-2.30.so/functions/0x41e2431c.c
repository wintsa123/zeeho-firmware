// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xdrrec_endofrecord、xdrrec_skiprecord、xdr_replymsg、_seterr_reply、xdr_opaque_auth，操作全局量 LAB_41e2442a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2431c
// 地址：0x41e2431c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e2431c(int *param_1,undefined4 param_2,code *param_3,undefined4 param_4,code *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  bool_t bVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  XDR *__xdrs;
  uint local_74;
  int local_60;
  undefined4 local_5c;
  undefined1 local_58 [52];

  iVar5 = param_1[2];
  __xdrs = (XDR *)(iVar5 + 0x4c);
  if (*(int *)(iVar5 + 0x10) == 0) {
    *(undefined4 *)(iVar5 + 8) = param_7;
    *(undefined4 *)(iVar5 + 0xc) = param_8;
  }
  if ((param_5 == (code *)0x0) && (*(int *)(iVar5 + 8) == 0)) {
    local_74 = (uint)(*(int *)(iVar5 + 0xc) != 0);
  }
  else {
    local_74 = 1;
  }
  local_60 = 3;
  local_5c = param_2;
  while( true ) {
    uVar3 = *(int *)(iVar5 + 0x30) - 1;
    *(undefined4 *)(iVar5 + 0x4c) = 0;
    pcVar4 = *(code **)(*(int *)(iVar5 + 0x50) + 0xc);
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(uint *)(iVar5 + 0x30) = uVar3;
    iVar1 = (*pcVar4)(__xdrs,iVar5 + 0x30,*(undefined4 *)(iVar5 + 0x48));
    if ((((iVar1 == 0) ||
         (iVar1 = (**(code **)(*(int *)(iVar5 + 0x50) + 4))(__xdrs,&local_5c), iVar1 == 0)) ||
        (iVar1 = (**(code **)(*(int *)(*param_1 + 0x20) + 4))(*param_1,__xdrs), iVar1 == 0)) ||
       (iVar1 = (*param_3)(__xdrs,param_4), iVar1 == 0)) {
      if (*(int *)(iVar5 + 0x24) == 0) {
        *(undefined4 *)(iVar5 + 0x24) = 1;
      }
      xdrrec_endofrecord(__xdrs,1);
      return *(int *)(iVar5 + 0x24);
    }
    bVar2 = xdrrec_endofrecord(__xdrs,local_74);
    if (bVar2 == 0) {
      *(undefined4 *)(iVar5 + 0x24) = 3;
      return 3;
    }
    if (local_74 == 0) {
      return 0;
    }
    if ((*(int *)(iVar5 + 8) == 0) && (*(int *)(iVar5 + 0xc) == 0)) {
      *(undefined4 *)(iVar5 + 0x24) = 5;
      return 5;
    }
    *(undefined4 *)(iVar5 + 0x4c) = 1;
    do {
      while( true ) {
        local_58._28_4_ = (caddr_t)0x0;
        local_58._32_4_ = 0x41e26ea1;
        local_58._12_4_ = _null_auth._0_4_;
        local_58._16_4_ = _null_auth._4_4_;
        local_58._20_4_ = _null_auth._8_4_;
        bVar2 = xdrrec_skiprecord(__xdrs);
        if (bVar2 == 0) goto LAB_41e2442a;
        bVar2 = xdr_replymsg(__xdrs,(rpc_msg *)local_58);
        if (bVar2 != 0) break;
        if (*(int *)(iVar5 + 0x24) != 0) {
          return *(int *)(iVar5 + 0x24);
        }
      }
    } while (local_58._0_4_ !=
             (uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18));
    _seterr_reply((rpc_msg *)local_58,(rpc_err *)(iVar5 + 0x24));
    if (*(int *)(iVar5 + 0x24) == 0) break;
    local_60 = local_60 + -1;
    if (local_60 == 0) {
      return *(int *)(iVar5 + 0x24);
    }
    iVar1 = (**(code **)(*(int *)(*param_1 + 0x20) + 0xc))();
    if (iVar1 == 0) {
LAB_41e2442a:
      return *(int *)(iVar5 + 0x24);
    }
  }
  iVar1 = (**(code **)(*(int *)(*param_1 + 0x20) + 8))(*param_1,(opaque_auth *)(local_58 + 0xc));
  if (iVar1 == 0) {
    *(undefined4 *)(iVar5 + 0x24) = 7;
    *(undefined4 *)(iVar5 + 0x28) = 6;
  }
  else {
    iVar1 = (*param_5)(__xdrs,param_6);
    if ((iVar1 == 0) && (*(int *)(iVar5 + 0x24) == 0)) {
      *(undefined4 *)(iVar5 + 0x24) = 2;
    }
  }
  if (local_58._16_4_ != 0) {
    *(undefined4 *)(iVar5 + 0x4c) = 2;
    xdr_opaque_auth(__xdrs,(opaque_auth *)(local_58 + 0xc));
    return *(int *)(iVar5 + 0x24);
  }
  goto LAB_41e2442a;
}
