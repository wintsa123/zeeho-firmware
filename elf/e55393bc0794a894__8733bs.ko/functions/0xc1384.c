// 功能：实现 verify_platform_api_87xx：检查条件或比较数据并返回判断结果；调用 cnv_to_sdio_bus_offset_87xx、dl_rsvd_page_87xx、dump_fifo_87xx，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c1548，根据条件分支处理。
// 名称：verify_platform_api_87xx
// 地址：0xc1384
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int verify_platform_api_87xx(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_2c [2];

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","verify_platform_api_87xx");
  if (*(int *)(param_1 + 0x1bc) == 2) {
    local_2c[0] = 0x102605fc;
    iVar2 = cnv_to_sdio_bus_offset_87xx(param_1,local_2c);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
              (*(undefined4 *)(param_1 + 0xfc),local_2c[0],0xab);
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                      (*(undefined4 *)(param_1 + 0xfc),local_2c[0]);
    if (iVar3 != 0xab) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]cmd52 r/w\n");
      iVar2 = 0x13;
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
              (*(undefined4 *)(param_1 + 0xfc),local_2c[0],0xaa);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
              (*(undefined4 *)(param_1 + 0xfc),local_2c[0] + 1,0xbb);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
              (*(undefined4 *)(param_1 + 0xfc),local_2c[0] + 2,0xcc);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
              (*(undefined4 *)(param_1 + 0xfc),local_2c[0] + 3,0xdd);
    iVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))
                      (*(undefined4 *)(param_1 + 0xfc),local_2c[0]);
    if (iVar3 != -0x22334456) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]cmd53 r\n");
      iVar2 = 0x13;
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x20))
              (*(undefined4 *)(param_1 + 0xfc),local_2c[0],0x11223344);
    iVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))
                      (*(undefined4 *)(param_1 + 0xfc),local_2c[0]);
    if (iVar3 != 0x11223344) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]cmd53 w\n");
      iVar2 = 0x13;
    }
    iVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))
                      (*(undefined4 *)(param_1 + 0xfc),local_2c[0] + 2);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x20))
              (*(undefined4 *)(param_1 + 0xfc),local_2c[0],0x11225566);
    iVar5 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))
                      (*(undefined4 *)(param_1 + 0xfc),local_2c[0] + 2);
    if (iVar3 != iVar5) {
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_000c1548;
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]cmd52 is used\n");
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x38))
              (*(undefined4 *)(param_1 + 0xfc),0x5fc,0x77665511);
    iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x2c))(*(undefined4 *)(param_1 + 0xfc),0x5fc);
    if (iVar2 == 0x77665511) {
LAB_000c1548:
      if (*(int *)(param_1 + 0x1e8) != 2) {
        bVar1 = *(byte *)(param_1 + 0xb6);
        iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                          (*(undefined4 *)(param_1 + 0xfc),0x40);
        if (iVar2 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]rsvd buf malloc!!\n");
          return 4;
        }
        (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                  (*(undefined4 *)(param_1 + 0xfc),iVar2,0xab,0x40);
        iVar3 = dl_rsvd_page_87xx(param_1,*(undefined2 *)(param_1 + 0x1d6),iVar2,0x40);
        if (iVar3 != 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar2,0x40);
          return iVar3;
        }
        iVar5 = bVar1 + 0x40;
        iVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc));
        if (iVar3 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]rsvd page malloc!!\n");
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar2,0x40);
          return 4;
        }
        (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                  (*(undefined4 *)(param_1 + 0xfc),iVar3,0,iVar5);
        iVar4 = dump_fifo_87xx(param_1,2,0,iVar5,iVar3);
        if (iVar4 != 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar2,0x40);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                    (*(undefined4 *)(param_1 + 0xfc),iVar3,iVar5);
          return iVar4;
        }
        pcVar6 = (char *)(iVar2 + -1);
        pcVar7 = (char *)((bVar1 - 1) + iVar3);
        iVar4 = 0;
        do {
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
          if (*pcVar6 != *pcVar7) {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Compare RSVD page Fail\n");
            iVar4 = 0x13;
          }
        } while (pcVar6 != (char *)(iVar2 + 0x3f));
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar2,0x40);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar3,iVar5)
        ;
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","verify_platform_api_87xx");
      return 0;
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]reg rw\n");
  }
  return 0x13;
}
