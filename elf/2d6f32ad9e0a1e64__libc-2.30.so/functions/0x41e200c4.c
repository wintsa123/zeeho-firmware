// 功能：实现 xdr_callmsg：处理相关业务逻辑；调用 memcpy、malloc、xdr_opaque、xdr_enum、xdr_u_int，根据条件分支处理，返回处理结果。
// 名称：xdr_callmsg
// 地址：0x41e200c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_callmsg(XDR *__xdrs,rpc_msg *__cmsg)

{
  uint *puVar1;
  int32_t *piVar2;
  void *pvVar3;
  bool_t bVar4;
  caddr_t pcVar5;
  uint uVar6;
  uint uVar7;
  u_int __cnt;
  size_t sVar8;
  xdr_op xVar9;
  msg_type mVar10;
  uint *__dest;

  xVar9 = __xdrs->x_op;
  if (xVar9 == XDR_ENCODE) {
    uVar6 = (__cmsg->ru).RM_cmb.cb_cred.oa_length;
    if (400 < uVar6) {
      return 0;
    }
    uVar7 = (__cmsg->ru).RM_cmb.cb_verf.oa_length;
    if (400 < uVar7) {
      return 0;
    }
    puVar1 = (uint *)(*__xdrs->x_ops->x_inline)
                               (__xdrs,(uVar6 + 3 & 0xfffffffc) + (uVar7 + 3 & 0xfffffffc) + 0x28);
    if (puVar1 != (uint *)0x0) {
      uVar6 = __cmsg->rm_xid;
      *puVar1 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
      mVar10 = __cmsg->rm_direction;
      puVar1[1] = mVar10 << 0x18 | (mVar10 >> 8 & 0xff) << 0x10 | (mVar10 >> 0x10 & 0xff) << 8 |
                  mVar10 >> 0x18;
      if (__cmsg->rm_direction != CALL) {
        return 0;
      }
      uVar6 = (__cmsg->ru).RM_cmb.cb_rpcvers;
      puVar1[2] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      if ((__cmsg->ru).RM_cmb.cb_rpcvers != 2) {
        return 0;
      }
      uVar6 = (__cmsg->ru).RM_cmb.cb_prog;
      __dest = puVar1 + 8;
      puVar1[3] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      uVar6 = (__cmsg->ru).RM_cmb.cb_vers;
      puVar1[4] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      uVar6 = (__cmsg->ru).RM_cmb.cb_proc;
      puVar1[5] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      uVar6 = (__cmsg->ru).RM_cmb.cb_cred.oa_flavor;
      puVar1[6] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      uVar6 = (__cmsg->ru).RM_cmb.cb_cred.oa_length;
      puVar1[7] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      sVar8 = (__cmsg->ru).RM_cmb.cb_cred.oa_length;
      if (sVar8 != 0) {
        pvVar3 = memcpy(__dest,(__cmsg->ru).RM_cmb.cb_cred.oa_base,sVar8);
        __dest = (uint *)((int)pvVar3 + ((__cmsg->ru).RM_cmb.cb_cred.oa_length + 3 & 0xfffffffc));
      }
      uVar6 = (__cmsg->ru).RM_cmb.cb_verf.oa_flavor;
      *__dest = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
      uVar6 = (__cmsg->ru).RM_cmb.cb_verf.oa_length;
      __dest[1] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
      sVar8 = (__cmsg->ru).RM_cmb.cb_verf.oa_length;
      if (sVar8 == 0) {
        return 1;
      }
      memcpy(__dest + 2,(__cmsg->ru).RM_cmb.cb_verf.oa_base,sVar8);
      return 1;
    }
    xVar9 = __xdrs->x_op;
  }
  if ((xVar9 == XDR_DECODE) &&
     (puVar1 = (uint *)(*__xdrs->x_ops->x_inline)(__xdrs,0x20), puVar1 != (uint *)0x0)) {
    uVar6 = *puVar1;
    uVar7 = puVar1[1];
    mVar10 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
    __cmsg->rm_direction = mVar10;
    __cmsg->rm_xid =
         uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
    if (mVar10 == CALL) {
      uVar6 = puVar1[2];
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      (__cmsg->ru).RM_cmb.cb_rpcvers = uVar6;
      if (uVar6 == 2) {
        uVar6 = puVar1[3];
        (__cmsg->ru).RM_cmb.cb_prog =
             uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
        uVar6 = puVar1[4];
        (__cmsg->ru).RM_cmb.cb_vers =
             uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
        uVar6 = puVar1[5];
        (__cmsg->ru).RM_cmb.cb_proc =
             uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
        uVar6 = puVar1[6];
        (__cmsg->ru).RM_cmb.cb_cred.oa_flavor =
             uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
        uVar6 = puVar1[7];
        uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        (__cmsg->ru).RM_cmb.cb_cred.oa_length = uVar6;
        if (uVar6 != 0) {
          if (400 < uVar6) {
            return 0;
          }
          if ((__cmsg->ru).RM_cmb.cb_cred.oa_base == (caddr_t)0x0) {
            pcVar5 = malloc(uVar6);
            (__cmsg->ru).RM_cmb.cb_cred.oa_base = pcVar5;
          }
          piVar2 = (*__xdrs->x_ops->x_inline)(__xdrs,uVar6 + 3 & 0xfffffffc);
          __cnt = (__cmsg->ru).RM_cmb.cb_cred.oa_length;
          if (piVar2 == (int32_t *)0x0) {
            bVar4 = xdr_opaque(__xdrs,(__cmsg->ru).RM_cmb.cb_cred.oa_base,__cnt);
            if (bVar4 == 0) {
              return 0;
            }
          }
          else {
            memcpy((__cmsg->ru).RM_cmb.cb_cred.oa_base,piVar2,__cnt);
          }
        }
        puVar1 = (uint *)(*__xdrs->x_ops->x_inline)(__xdrs,8);
        if (puVar1 == (uint *)0x0) {
          bVar4 = xdr_enum(__xdrs,&(__cmsg->ru).RM_cmb.cb_verf.oa_flavor);
          if (bVar4 == 0) {
            return 0;
          }
          bVar4 = xdr_u_int(__xdrs,&(__cmsg->ru).RM_cmb.cb_verf.oa_length);
          if (bVar4 == 0) {
            return 0;
          }
          uVar6 = (__cmsg->ru).RM_cmb.cb_verf.oa_length;
        }
        else {
          uVar6 = *puVar1;
          (__cmsg->ru).RM_cmb.cb_verf.oa_flavor =
               uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
          uVar6 = puVar1[1];
          uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
          (__cmsg->ru).RM_cmb.cb_verf.oa_length = uVar6;
        }
        if (uVar6 == 0) {
          return 1;
        }
        if (uVar6 < 0x191) {
          if ((__cmsg->ru).RM_cmb.cb_verf.oa_base == (caddr_t)0x0) {
            pcVar5 = malloc(uVar6);
            (__cmsg->ru).RM_cmb.cb_verf.oa_base = pcVar5;
          }
          piVar2 = (*__xdrs->x_ops->x_inline)(__xdrs,uVar6 + 3 & 0xfffffffc);
          if (piVar2 == (int32_t *)0x0) {
            bVar4 = xdr_opaque(__xdrs,(__cmsg->ru).RM_cmb.cb_verf.oa_base,
                               (__cmsg->ru).RM_cmb.cb_verf.oa_length);
            return (uint)(bVar4 != 0);
          }
          memcpy((__cmsg->ru).RM_cmb.cb_verf.oa_base,piVar2,(__cmsg->ru).RM_cmb.cb_verf.oa_length);
          return 1;
        }
      }
    }
  }
  else {
    bVar4 = xdr_u_long(__xdrs,&__cmsg->rm_xid);
    if ((((bVar4 != 0) &&
         ((((bVar4 = xdr_enum(__xdrs,(long *)&__cmsg->rm_direction), bVar4 != 0 &&
            (__cmsg->rm_direction == CALL)) &&
           (bVar4 = xdr_u_long(__xdrs,(u_long *)&__cmsg->ru), bVar4 != 0)) &&
          (((__cmsg->ru).RM_cmb.cb_rpcvers == 2 &&
           (bVar4 = xdr_u_long(__xdrs,&(__cmsg->ru).RM_cmb.cb_prog), bVar4 != 0)))))) &&
        (bVar4 = xdr_u_long(__xdrs,&(__cmsg->ru).RM_cmb.cb_vers), bVar4 != 0)) &&
       ((bVar4 = xdr_u_long(__xdrs,&(__cmsg->ru).RM_cmb.cb_proc), bVar4 != 0 &&
        (bVar4 = xdr_opaque_auth(__xdrs,&(__cmsg->ru).RM_cmb.cb_cred), bVar4 != 0)))) {
      bVar4 = xdr_opaque_auth(__xdrs,&(__cmsg->ru).RM_cmb.cb_verf);
      return bVar4;
    }
  }
  return 0;
}
