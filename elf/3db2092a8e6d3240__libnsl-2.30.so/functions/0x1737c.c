// 功能：实现 nis_next_entry：处理相关业务逻辑；调用 calloc、__create_ib_request、FUN_0001659c、nis_free_request，根据条件分支处理，返回处理结果。
// 名称：nis_next_entry
// 地址：0x1737c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_result * nis_next_entry(const_nis_name __table_name,netobj *__cookie)

{
  nis_result *pnVar1;
  ib_request *__req;
  nis_name pcVar2;
  nis_error nVar3;
  char *pcVar4;

  pnVar1 = calloc(1,0x24);
  if (pnVar1 != (nis_result *)0x0) {
    if ((__table_name == (const_nis_name)0x0) ||
       (__req = (ib_request *)__create_ib_request(__table_name,0), __req == (ib_request *)0x0)) {
      pnVar1->status = NIS_BADNAME;
      return pnVar1;
    }
    if (__cookie == (netobj *)0x0) {
      nVar3 = FUN_0001659c(__req->ibr_name,10,0x17845,__req,0x1779d,pnVar1,0,0);
      if (nVar3 != NIS_SUCCESS) {
        pnVar1->status = nVar3;
      }
    }
    else {
      pcVar4 = __cookie->n_bytes;
      pcVar2 = __req->ibr_name;
      (__req->ibr_cookie).n_len = __cookie->n_len;
      (__req->ibr_cookie).n_bytes = pcVar4;
      nVar3 = FUN_0001659c(pcVar2,10,0x17845,__req,0x1779d,pnVar1,0,0);
      if (nVar3 != NIS_SUCCESS) {
        pnVar1->status = nVar3;
      }
      (__req->ibr_cookie).n_len = 0;
      (__req->ibr_cookie).n_bytes = (char *)0x0;
    }
    nis_free_request(__req);
  }
  return pnVar1;
}
