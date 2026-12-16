// 功能：实现 qmi8658_i2c_probe：处理相关业务逻辑；调用 printk、kmem_cache_alloc、qmi8658_set_layout、__mutex_init、FUN_00010702，使用字符串 "qmi8658%s L%d %s: start "，并访问全局量 DAT_0001337c，根据条件分支处理。
// 名称：qmi8658_i2c_probe
// 地址：0x11218
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int qmi8658_i2c_probe(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;

  printk("qmi8658%s L%d %s: start\n","qmi8658_i2c_probe",0x597);
  uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))();
  if ((~uVar2 & 0x1e0001) != 0) {
    printk("qmi8658%s L%d %s: check_functionality failed.","qmi8658_i2c_probe",0x59a);
    return -0x13;
  }
  iVar3 = kmem_cache_alloc(_DAT_000140d4,0x24080c0);
  if (iVar3 == 0) {
    printk("qmi8658%s L%d %s: can\'t allocate memory for Qmi8658_Data!\n","qmi8658_i2c_probe",0x5a0)
    ;
    return -0xc;
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  _LANCHOR1 = iVar3;
  qmi8658_set_layout(*(undefined4 *)(iVar3 + 8));
  __mutex_init(iVar3 + 0x1b4,"&g_qmi8658->op_mutex",0x1368c);
  iVar3 = _LANCHOR1;
  *(undefined4 *)(_LANCHOR1 + 0x10) = 100;
  *(int *)(iVar3 + 4) = param_1;
  *(undefined4 *)(iVar3 + 0x18) = 100;
  *(int *)(param_1 + 0x6c) = iVar3;
  iVar3 = FUN_00010702(param_1);
  if (-1 < iVar3) {
    qmi8658_initialize(param_1);
    iVar3 = _LANCHOR1;
    iVar7 = _LANCHOR1 + 0x158;
    iVar4 = _LANCHOR1 + 0x164;
    *(int *)(_LANCHOR1 + 0x158) = iVar7;
    *(int *)(iVar3 + 0x15c) = iVar7;
    *(code **)(iVar3 + 0x160) = acc_work_func;
    *(undefined4 *)(iVar3 + 0x154) = 0xffffffe0;
    init_timer_key(iVar4,0x200000,0,0);
    iVar3 = _LANCHOR1;
    iVar7 = _LANCHOR1 + 0x188;
    iVar8 = _LANCHOR1 + 0x154;
    iVar4 = _LANCHOR1 + 0x194;
    *(undefined4 *)(_LANCHOR1 + 0x184) = 0xffffffe0;
    *(int *)(iVar3 + 0x174) = iVar8;
    *(code **)(iVar3 + 400) = gyro_work_func;
    *(int *)(iVar3 + 0x188) = iVar7;
    *(int *)(iVar3 + 0x18c) = iVar7;
    *(undefined **)(iVar3 + 0x170) = &delayed_work_timer_fn;
    init_timer_key(iVar4,0x200000,0,0);
    iVar4 = _LANCHOR1;
    iVar3 = _LANCHOR1 + 0x184;
    *(undefined **)(_LANCHOR1 + 0x1a0) = &delayed_work_timer_fn;
    *(int *)(iVar4 + 0x1a4) = iVar3;
    printk("qmi8658%s L%d acc input init\n","qmi8658_input_init",0x29b);
    puVar5 = (undefined4 *)input_allocate_device();
    if (puVar5 == (undefined4 *)0x0) {
      printk("qmi8658%s L%d acc input can\'t allocate device!\n","qmi8658_input_init",0x29e);
      iVar3 = -0xc;
    }
    else {
      *(undefined2 *)(puVar5 + 3) = 0x18;
      *puVar5 = "accelerometer";
      input_set_capability(puVar5,3,0);
      input_set_capability(puVar5,3,1);
      input_set_capability(puVar5,3,2);
      input_set_capability(puVar5,3,6);
      input_set_abs_params(puVar5,0,0xffffe000,0x2000,0,0);
      input_set_abs_params(puVar5,1,0xffffe000,0x2000,0,0);
      input_set_abs_params(puVar5,2,0xffffe000,0x2000,0,0);
      input_set_abs_params(puVar5,6,0,3,0,0);
      puVar5[0x75] = iVar4;
      iVar3 = input_register_device(puVar5);
      if (iVar3 < 0) {
        printk("qmi8658%s L%d acc input can\'t register device!\n","qmi8658_input_init",0x2af);
        input_free_device(puVar5);
      }
      else {
        *(undefined4 **)(iVar4 + 0x34) = puVar5;
        printk("qmi8658%s L%d gyro input init\n","qmi8658_input_init",0x2b6);
        puVar5 = (undefined4 *)input_allocate_device();
        if (puVar5 == (undefined4 *)0x0) {
          printk("qmi8658%s L%d gyro input can\'t allocate device!\n","qmi8658_input_init",0x2b9);
          iVar3 = -0xc;
        }
        else {
          *(undefined2 *)(puVar5 + 3) = 0x18;
          *puVar5 = "gyrocope";
          input_set_capability(puVar5,3,0);
          input_set_capability(puVar5,3,1);
          input_set_capability(puVar5,3,2);
          input_set_capability(puVar5,3,6);
          input_set_abs_params(puVar5,0,0xfffff800,0x800,0,0);
          input_set_abs_params(puVar5,1,0xfffff800,0x800,0,0);
          input_set_abs_params(puVar5,2,0xfffff800,0x800,0,0);
          input_set_abs_params(puVar5,6,0,3,0,0);
          puVar5[0x75] = iVar4;
          iVar3 = input_register_device(puVar5);
          if (-1 < iVar3) {
            *(undefined4 **)(iVar4 + 0x38) = puVar5;
            iVar3 = misc_register(&DAT_0001337c);
            if (iVar3 == 0) {
              iVar3 = sysfs_create_group(DAT_00013394 + 8,&_LANCHOR2);
              iVar4 = _LANCHOR1;
              if (iVar3 < 0) {
                printk("qmi8658%s L%d %s: create group fail!\n","qmi8658_i2c_probe",0x5cf);
              }
              else {
                memcpy((void *)(_LANCHOR1 + 0x3c),&DAT_00012508,0x8c);
                *(undefined4 *)(iVar4 + 0x80) = 200;
                *(code **)(iVar4 + 0xa8) = qmi8658_acc_enable_set;
                *(code **)(iVar4 + 0xac) = qmi8658_acc_delay_set;
                *(code **)(iVar4 + 0xc0) = qmi8658_acc_calibrate;
                *(code **)(iVar4 + 0xc4) = qmi8658_acc_write_cal_params;
                __memzero(iVar4 + 0x90,0x18);
                iVar3 = _LANCHOR1 + 0x3c;
                piVar1 = (int *)(_LANCHOR1 + 0x34);
                *(int *)(_LANCHOR1 + 0x8c) = _LANCHOR1 + 0x1c0;
                iVar3 = sensors_classdev_register(*piVar1 + 0x188,iVar3);
                iVar4 = _LANCHOR1;
                if (iVar3 == 0) {
                  pvVar6 = memcpy((void *)(_LANCHOR1 + 200),&DAT_00012594,0x8c);
                  *(code **)(iVar4 + 0x134) = qmi8658_gyro_enable_set;
                  *(undefined4 *)(iVar4 + 0x10c) = 200;
                  *(code **)(iVar4 + 0x138) = qmi8658_gyro_delay_set;
                  iVar3 = sensors_classdev_register(*(int *)(iVar4 + 0x38) + 0x188,pvVar6);
                  if (iVar3 == 0) {
                    return 0;
                  }
                  printk("qmi8658%s L%d create stepcount class device file failed!\n",
                         "qmi8658_i2c_probe",0x5e9);
                  iVar3 = -0x16;
                  sensors_classdev_unregister(_LANCHOR1 + 0x3c);
                }
                else {
                  printk("qmi8658%s L%d class device create failed: %d\n","qmi8658_i2c_probe",0x5de,
                         iVar3);
                }
                sysfs_remove_group(DAT_00013394 + 8,&_LANCHOR2);
              }
              misc_deregister(&DAT_0001337c);
            }
            else {
              printk("qmi8658%s L%d %s: create register fail!\n","qmi8658_i2c_probe",0x5c8);
            }
            FUN_00010bbc(_LANCHOR1);
            goto LAB_000116ac;
          }
          printk("qmi8658%s L%d gyro input can\'t register device!\n","qmi8658_input_init",0x2c9);
          input_free_device(puVar5);
        }
      }
    }
    printk("qmi8658%s L%d input init fail!\n","qmi8658_i2c_probe",0x5c2);
  }
LAB_000116ac:
  if (_LANCHOR1 != 0) {
    kfree();
    _LANCHOR1 = 0;
  }
  return iVar3;
}
