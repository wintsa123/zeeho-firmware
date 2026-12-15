// 功能：实现 nis_getservlist：处理相关业务逻辑；调用 nis_lookup、malloc、calloc、free、nis_freeresult，操作全局量 LAB_00017db4、LAB_00017d60，根据条件分支处理，包含循环遍历。
// 名称：nis_getservlist
// 地址：0x17ce0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_server ** nis_getservlist(const_nis_name __dirname)

{
  nis_result *__result;
  nis_server **__ptr;
  nis_server *pnVar1;
  char *pcVar2;
  char *__dest;
  endpoint *peVar3;
  uint32_t uVar4;
  nis_object *pnVar5;
  u_int uVar6;
  size_t __size;
  uint uVar7;
  endpoint *peVar8;
  uint uVar9;
  nis_server **ppnVar10;
  nis_server *pnVar11;
  endpoint *peVar12;
  nis_server **local_2c;

  __result = nis_lookup(__dirname,1);
  if ((__result == (nis_result *)0x0) || (__result->status != NIS_SUCCESS)) {
    __ptr = malloc(4);
    if (__ptr != (nis_server **)0x0) {
      *__ptr = (nis_server *)0x0;
    }
  }
  else {
    pnVar5 = (__result->objects).objects_val;
    uVar6 = (pnVar5->zo_data).objdata_u.di_data.do_servers.do_servers_len;
    __ptr = malloc((uVar6 + 1) * 4);
    if (__ptr != (nis_server **)0x0) {
      if (uVar6 == 0) {
        ppnVar10 = __ptr;
      }
      else {
        local_2c = __ptr + -1;
        uVar9 = 0;
        do {
          pnVar11 = (pnVar5->zo_data).objdata_u.di_data.do_servers.do_servers_val;
          pnVar1 = calloc(1,0x18);
          local_2c = local_2c + 1;
          *local_2c = pnVar1;
          if (pnVar1 == (nis_server *)0x0) {
            uVar7 = uVar9 - 1;
            if (uVar9 != 0) {
              pcVar2 = (__ptr[uVar7]->pkey).n_bytes;
LAB_00017db4:
              ppnVar10 = __ptr + uVar7;
              while( true ) {
                free(pcVar2);
                pnVar1 = *ppnVar10;
                peVar3 = (pnVar1->ep).ep_val;
                if (peVar3 != (endpoint *)0x0) {
                  if ((pnVar1->ep).ep_len != 0) {
                    uVar9 = 0;
                    do {
                      uVar7 = uVar9 + 1;
                      free(peVar3[uVar9].proto);
                      free(((*ppnVar10)->ep).ep_val[uVar9].family);
                      free(((*ppnVar10)->ep).ep_val[uVar9].uaddr);
                      peVar3 = ((*ppnVar10)->ep).ep_val;
                      uVar9 = uVar7;
                    } while (uVar7 < ((*ppnVar10)->ep).ep_len);
                  }
                  free(peVar3);
                  pnVar1 = *ppnVar10;
                }
                free(pnVar1->name);
                free(*ppnVar10);
                if (__ptr == ppnVar10) break;
                pcVar2 = (ppnVar10[-1]->pkey).n_bytes;
                ppnVar10 = ppnVar10 + -1;
              }
            }
            free(__ptr);
            nis_freeresult(__result);
            return (nis_server **)0x0;
          }
          uVar7 = uVar9;
          if (pnVar11[uVar9].name != (char *)0x0) {
            pcVar2 = strdup(pnVar11[uVar9].name);
            pnVar1->name = pcVar2;
            if (pcVar2 != (char *)0x0) goto LAB_00017d60;
LAB_00017eb8:
            pcVar2 = (pnVar1->pkey).n_bytes;
            goto LAB_00017db4;
          }
LAB_00017d60:
          uVar6 = pnVar11[uVar9].ep.ep_len;
          (pnVar1->ep).ep_len = uVar6;
          if (uVar6 != 0) {
            peVar3 = malloc(pnVar11[uVar9].ep.ep_len * 0xc);
            (pnVar1->ep).ep_val = peVar3;
            if (peVar3 == (endpoint *)0x0) goto LAB_00017eb8;
            peVar12 = pnVar11[uVar9].ep.ep_val;
            peVar8 = peVar12 + uVar6;
            do {
              if (peVar12->uaddr == (char *)0x0) {
                peVar3->uaddr = (char *)0x0;
                pcVar2 = peVar12->family;
                if (pcVar2 == (char *)0x0) goto LAB_00017ea0;
LAB_00017e68:
                pcVar2 = strdup(pcVar2);
                peVar3->family = pcVar2;
                pcVar2 = peVar12->proto;
                if (pcVar2 != (char *)0x0) goto LAB_00017e76;
LAB_00017eac:
                peVar3->proto = (char *)0x0;
              }
              else {
                pcVar2 = strdup(peVar12->uaddr);
                peVar3->uaddr = pcVar2;
                pcVar2 = peVar12->family;
                if (pcVar2 != (char *)0x0) goto LAB_00017e68;
LAB_00017ea0:
                peVar3->family = (char *)0x0;
                pcVar2 = peVar12->proto;
                if (pcVar2 == (char *)0x0) goto LAB_00017eac;
LAB_00017e76:
                pcVar2 = strdup(pcVar2);
                peVar3->proto = pcVar2;
              }
              peVar12 = peVar12 + 1;
              peVar3 = peVar3 + 1;
            } while (peVar8 != peVar12);
          }
          uVar4 = pnVar11[uVar9].key_type;
          (pnVar1->pkey).n_len = pnVar11[uVar9].pkey.n_len;
          __size = pnVar11[uVar9].pkey.n_len;
          pnVar1->key_type = uVar4;
          if (__size != 0) {
            __dest = malloc(__size);
            (pnVar1->pkey).n_bytes = __dest;
            pcVar2 = (char *)0x0;
            if (__dest == (char *)0x0) goto LAB_00017db4;
            memcpy(__dest,pnVar11[uVar9].pkey.n_bytes,__size);
          }
          pnVar5 = (__result->objects).objects_val;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (pnVar5->zo_data).objdata_u.di_data.do_servers.do_servers_len);
        ppnVar10 = __ptr + uVar9;
      }
      *ppnVar10 = (nis_server *)0x0;
    }
  }
  nis_freeresult(__result);
  return __ptr;
}
