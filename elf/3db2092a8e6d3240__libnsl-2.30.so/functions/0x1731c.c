// 功能：实现 nis_first_entry：处理相关业务逻辑；调用 calloc、__create_ib_request、FUN_0001659c、nis_free_request，根据条件分支处理，返回处理结果。
// 名称：nis_first_entry
// 地址：0x1731c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_result * nis_first_entry(const_nis_name __table_name)

{
  nis_result *pnVar1;
  ib_request *__req;
  nis_error nVar2;

  pnVar1 = calloc(1,0x24);
  if (pnVar1 != (nis_result *)0x0) {
    if ((__table_name != (const_nis_name)0x0) &&
       (__req = (ib_request *)__create_ib_request(__table_name,0), __req != (ib_request *)0x0)) {
      nVar2 = FUN_0001659c(__req->ibr_name,9,0x17845,__req,0x1779d,pnVar1,0,0);
      if (nVar2 != NIS_SUCCESS) {
        pnVar1->status = nVar2;
      }
      nis_free_request(__req);
      return pnVar1;
    }
    pnVar1->status = NIS_BADNAME;
  }
  return pnVar1;
}
